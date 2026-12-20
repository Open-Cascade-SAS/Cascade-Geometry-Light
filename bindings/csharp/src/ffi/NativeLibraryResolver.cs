// Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
//
// This file is part of the Cascade Geometry Light API preview provided for
// preview and evaluation purposes only.
//
// Permission is granted hereby to view and use these interface files for
// non-commercial evaluation and feedback purposes only. This material may not
// be modified, redistributed, or used in production or commercial environments
// without proper licensing. No intellectual property rights (including patents
// or implied licenses) are transferred or granted.
//
// THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
// EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
// MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
// IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
// DAMAGES OR OTHER LIABILITIES.

#nullable enable

using System;
using System.Collections.Generic;
using System.IO;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text.Json;

namespace Cgl.Native;

/// <summary>A packaged module image was refused by native module admission.</summary>
public sealed class NativeModuleException(Status status, string module, string message)
    : Exception(message)
{
    /// <summary>Status reported for the first failing module.</summary>
    public Status Status { get; } = status;

    /// <summary>Manifest name of the failing module.</summary>
    public string Module { get; } = module;
}

public static partial class NativeMethods
{
#pragma warning disable CA2255
    [ModuleInitializer]
    internal static void InitializeDllImportResolver()
    {
        NativeLibrary.SetDllImportResolver(typeof(NativeMethods).Assembly, NativeLibraryResolver.Resolve);
    }
#pragma warning restore CA2255

    /// <summary>Admits every packaged module once; throws <see cref="NativeModuleException"/> on failure.</summary>
    public static void EnsureModulesLoaded() => NativeLibraryResolver.EnsureAdmitted();

    /// <summary>Package runtime profile recorded in the features file.</summary>
    public static string RuntimeMode => NativeLibraryResolver.RuntimeMode;

    /// <summary>Directory containing the core image.</summary>
    public static string RuntimeDirectory => NativeLibraryResolver.RuntimeDirectory;
}

/// <summary>
/// Locates and opens the core image; module admission itself is one native call that
/// validates manifests and descriptors and reports each image path.
/// </summary>
internal static unsafe class NativeLibraryResolver
{
    private const string LogicalPrefix = "cgl-module:";
    private const string CoreName = "core";

    private static readonly Lazy<(string Path, IntPtr Handle)> s_core =
        new(OpenCore, System.Threading.LazyThreadSafetyMode.ExecutionAndPublication);

    private static readonly Lazy<Dictionary<string, IntPtr>> s_modules =
        new(Admit, System.Threading.LazyThreadSafetyMode.ExecutionAndPublication);

    internal static string RuntimeDirectory => Path.GetDirectoryName(s_core.Value.Path)!;

    internal static string RuntimeMode
    {
        get
        {
            string? features = LocateFeatures();
            if (features is null)
            {
                return "unknown";
            }
            using JsonDocument document = JsonDocument.Parse(File.ReadAllText(features));
            return document.RootElement.TryGetProperty("runtime_mode", out JsonElement mode)
                ? mode.GetString() ?? "unknown"
                : "unknown";
        }
    }

    internal static void EnsureAdmitted() => _ = s_modules.Value;

    internal static IntPtr Resolve(string libraryName, System.Reflection.Assembly assembly, DllImportSearchPath? searchPath)
    {
        if (!libraryName.StartsWith(LogicalPrefix, StringComparison.Ordinal))
        {
            return IntPtr.Zero;
        }
        string module = libraryName[LogicalPrefix.Length..];
        if (module == CoreName)
        {
            return s_core.Value.Handle;
        }
        return s_modules.Value.TryGetValue(module, out IntPtr handle) ? handle : IntPtr.Zero;
    }

    private static (string Path, IntPtr Handle) OpenCore()
    {
        string file = PlatformLibraryName("cgl-core");
        foreach (string directory in CoreDirectories())
        {
            string candidate = Path.Combine(directory, file);
            if (File.Exists(candidate))
            {
                string full = Path.GetFullPath(candidate);
                return (full, NativeLibrary.Load(full));
            }
        }
        throw new NativeModuleException(
            Status.NotFound, CoreName, $"Cannot find {file}; set CGL_LIBRARY_PATH to the package library directory.");
    }

    private static Dictionary<string, IntPtr> Admit()
    {
        _ = s_core.Value;
        nuint count = 0;
        Status status = NativeMethods.CglCoreAdmitModules(null, null, 0, &count);
        if (status != Status.Ok && status != Status.BufferTooSmall)
        {
            throw Failure(status, CoreName, $"Module admission failed ({status}).");
        }
        var records = new CglModuleAdmission[checked((int)count)];
        for (int index = 0; index < records.Length; ++index)
        {
            fixed (CglModuleAdmission* record = &records[index])
            {
                NativeMethods.CglModuleAdmissionInit(record);
            }
        }
        fixed (CglModuleAdmission* buffer = records)
        {
            status = NativeMethods.CglCoreAdmitModules(null, buffer, count, &count);
        }
        var modules = new Dictionary<string, IntPtr>(StringComparer.Ordinal);
        foreach (CglModuleAdmission record in records)
        {
            string name = Marshal.PtrToStringUTF8(record.Name) ?? string.Empty;
            if (record.Status != Status.Ok)
            {
                throw Failure(record.Status, name, Marshal.PtrToStringUTF8(record.Message) ?? string.Empty);
            }
            string? path = Marshal.PtrToStringUTF8(record.LibraryPath);
            modules[name] = string.IsNullOrEmpty(path) ? NativeLibrary.GetMainProgramHandle() : NativeLibrary.Load(path);
        }
        if (status != Status.Ok)
        {
            throw Failure(status, CoreName, $"Module admission failed ({status}).");
        }
        return modules;
    }

    private static NativeModuleException Failure(Status status, string module, string message) =>
        new(status, module, message.Length != 0 ? message : $"Module {module} was not admitted ({status}).");

    private static IEnumerable<string> CoreDirectories()
    {
        string? library = Environment.GetEnvironmentVariable("CGL_LIBRARY_PATH");
        if (!string.IsNullOrWhiteSpace(library))
        {
            yield return library;
        }
        string? features = LocateFeatures();
        if (features is not null)
        {
            string directory = Path.GetDirectoryName(features)!;
            yield return Path.Combine(directory, "lib");
            if (new DirectoryInfo(directory).Parent?.Name == "cmake")
            {
                yield return new DirectoryInfo(directory).Parent!.Parent!.FullName;
            }
        }
        yield return AppContext.BaseDirectory;
        yield return Path.Combine(AppContext.BaseDirectory, "runtimes", RuntimeInformation.RuntimeIdentifier, "native");
    }

    private static string? LocateFeatures()
    {
        string? explicitPath = Environment.GetEnvironmentVariable("CGL_FEATURES_PATH");
        if (!string.IsNullOrWhiteSpace(explicitPath))
        {
            return File.Exists(explicitPath) ? Path.GetFullPath(explicitPath) : null;
        }
        string? library = Environment.GetEnvironmentVariable("CGL_LIBRARY_PATH");
        if (string.IsNullOrWhiteSpace(library))
        {
            return null;
        }
        foreach (string candidate in new[]
        {
            Path.Combine(library, "CGLFeatures.json"),
            Path.Combine(Path.GetDirectoryName(library) ?? library, "CGLFeatures.json"),
        })
        {
            if (File.Exists(candidate))
            {
                return Path.GetFullPath(candidate);
            }
        }
        return null;
    }

    private static string PlatformLibraryName(string libraryName)
    {
        if (OperatingSystem.IsWindows())
        {
            return libraryName + ".dll";
        }
        return OperatingSystem.IsMacOS() ? "lib" + libraryName + ".dylib" : "lib" + libraryName + ".so";
    }
}
