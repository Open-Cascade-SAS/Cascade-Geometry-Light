# CascadeGeometryLight - Public API Preview

**One steady C11 interface for CAD geometry, topology, modeling, exchange, and visualization - generated for ten languages.**

Product page: [occt3d.com/cascade-family/light](https://occt3d.com/cascade-family/light/) | Cascade family: [occt3d.com/cascade-family](https://occt3d.com/cascade-family/) | Contact: [occt3d.com/contact](https://occt3d.com/contact/?topic=general)

> **Status:** CascadeGeometryLight is available to a limited number of organizations. This repository publishes the public C headers and language binding interfaces for API review, evaluation, and public issue tracking. It contains interface files only and does not include compiled binaries or implementation source code.

---

## Why CascadeGeometryLight

CAD kernels are typically hard to embed outside C++: exceptions cross boundaries, memory ownership is implicit, and every language binding drifts away from the core API. CascadeGeometryLight (CGL) addresses this with one minimal C11 ABI and generated, idiomatic interfaces across ten languages.

- **One API specification, ten languages.** C, C++17, Python, C#, Node.js, WebAssembly, Rust, Go, Java, and Swift are generated from the same interface catalog (`864` operations across `18` modules). Every language exposes the same functions, status codes, options, and result records.
- **Explicit status and zero-exception C boundary.** Every fallible call returns one of 19 status codes with thread-local UTF-8 error detail. Public C headers include only `<stdint.h>`, `<stddef.h>`, and other `cgl_*.h` headers - no C++ types and no STL.
- **Caller-owned buffers and traversal state.** Variable-size queries follow a uniform two-call size/fill pattern into caller-allocated memory. Lazy scans use stack-owned iterators; recursive assembly traversal uses caller-provided workspaces. There are no library-owned query result objects to release.
- **Built for ABI evolution.** Input and option records carry `struct_version` and `p_next` fields with `_INIT` macros and runtime initializers. Public enums only grow.
- **One graph owner, plain value IDs.** A single `Graph` handle owns topology, exact geometry, attributes, and assembly structure. Faces, edges, vertices, products, occurrences, curves, and surfaces are compact value IDs rather than heap objects.
- **Batched queries and revisions.** Bounding boxes, mass properties, point/pair distances, solid point classification, node attributes, and mesh buffers are designed for batch calls across large assemblies. Graphs support immutable revision capture, content hashing, and snapshot/patch transfer.
- **Modular by design.** Load only the modules your application uses (`core` has no geometry kernel dependency), or run the bundled WebAssembly build in the browser.
- **Ready for both application code and AI agents.** Typed options, deterministic status codes, and direct access to product trees, topology, healing, and STEP import reports make CGL a practical scripting surface for engineering automation and AI agents (including CascadeWorkspace agents).

---

## Same Task, Ten Languages

Reading a STEP file and counting its faces and solids uses the same structure and function names everywhere:

### C (C11)
```c
#include <stdio.h>
#include <cgl/cgl.h>
#include <cgl/cgl_io_step.h>

int main(void) {
  cgl_graph_t* graph = NULL;
  cgl_node_id_t root;
  cgl_io_step_import_result_t report = CGL_IO_STEP_IMPORT_RESULT_INIT;
  size_t faces = 0;
  size_t solids = 0;

  if (cgl_io_step_read("part.step", NULL, &graph, &root, &report) != CGL_OK) {
    return 1;
  }
  cgl_graph_nodes(graph, UINT64_C(1) << CGL_KIND_FACE, NULL, 0, &faces);
  cgl_graph_nodes(graph, UINT64_C(1) << CGL_KIND_SOLID, NULL, 0, &solids);
  printf("%zu faces, %zu solids\n", faces, solids);
  cgl_graph_free(graph);
  return 0;
}
```

### C++17 (header-only)
```cpp
#include <cgl/cpp/cgl.hpp>
#include <iostream>

int main() {
  cgl::IoStepReadResult model = cgl::io_step::read("part.step");
  auto faces = model.graph.topo().nodes(UINT64_C(1) << static_cast<uint32_t>(cgl::NodeKind::Face));
  auto solids = model.graph.topo().nodes(UINT64_C(1) << static_cast<uint32_t>(cgl::NodeKind::Solid));
  std::cout << faces.size() << " faces, " << solids.size() << " solids\n";
}
```

### Python
```python
import cgl

graph, root, report = cgl.io_step.read("part.step")
with graph:
    faces = graph.topo.nodes(1 << cgl.NodeKind.FACE)
    solids = graph.topo.nodes(1 << cgl.NodeKind.SOLID)
    print(f"{len(faces)} faces, {len(solids)} solids")
```

### Rust
```rust
use cgl::core::{NodeKind, NodeKindSet};

fn main() -> cgl::Result<()> {
    let model = cgl::io_step::read("part.step", None)?;
    let topo = model.graph.topo();
    let faces = topo.nodes(NodeKindSet::of(NodeKind::Face))?;
    let solids = topo.nodes(NodeKindSet::of(NodeKind::Solid))?;
    println!("{} faces, {} solids", faces.len(), solids.len());
    Ok(())
}
```

### C#
```csharp
using Cgl;

IoStepReadResult model = IoStep.Read("part.step");
using Graph graph = model.Graph;
int faces = graph.Topo.Nodes(NodeKindMask.Face).Length;
int solids = graph.Topo.Nodes(NodeKindMask.Solid).Length;
Console.WriteLine($"{faces} faces, {solids} solids");
```

### Node.js / TypeScript
```ts
import { ioStep, NodeKind } from "cgl";

const { graph } = ioStep.read("part.step");
try {
  const faces = graph.topo.nodes([NodeKind.Face]);
  const solids = graph.topo.nodes([NodeKind.Solid]);
  console.log(`${faces.length} faces, ${solids.length} solids`);
} finally {
  graph.close();
}
```

*(Full interfaces for WebAssembly, Go, Java, and Swift are included in the directories below.)*

---

## Core Strengths and Capability Areas

### 1. Graph Topology, Assemblies, and Attributes (`topo` - 340 operations)
- **Full B-Rep graph inspection and editing:** solids, shells, faces, loops, coedges, edges, vertices, compounds, products, and occurrences.
- **Explicit assembly traversal:** flat child/parent iterators and caller-workspace occurrence explorers with explicit placement.
- **Batched analysis:** bounding boxes, exact mass properties (volume, area, centroid, inertia), point-to-shape and pair distances, solid point classification, hidden-line removal (HLR), and built-in feature recognition (holes, bosses, pockets, slots, rounds).
- **Engineering attributes and PMI:** names, colors, materials, visibility, node metadata, and authored PMI dimensions/tolerances.
- **Native graph persistence and revisions:** ODE files and packages (`.ode`, `.odepkg`, `.ocdp`, `.obe`), immutable revision capture, content hashing, and snapshot/patch transfer.

### 2. Exact Geometry and 2D Constraint Solving (`geom` - 263 operations)
- **Curves and surfaces:** evaluation (`D0`-`D3`), curvature, projection, extrema, intersection, trimming, offsets, and approximation for 3D curves, 2D curves, and analytic/NURBS surfaces.
- **Unified geometry subjects:** run geometry calculations directly on face/edge/coedge geometry or supplemental curves and surfaces with the same calls.
- **2D sketch solver:** constraint-based 2D solving with driving dimensions, degrees-of-freedom reporting, and conflict diagnostics.

### 3. Solid Modeling, Features, and Booleans (`prim`, `bool`, `text` - 101 operations)
- **Primitives and sweeps:** box, cylinder, cone, sphere, torus, wedge, plane, disk, tube, prism, revolution, loft, shell/thick solid, and hole construction.
- **Booleans and blends:** `fuse`, `cut`, `common`, `section`, and `split` over graph-local operands, plus edge fillets and chamfers.
- **Text geometry:** font-based text measurement and wire/topology creation.

### 4. Healing and Meshing (`heal`, `mesh` - 25 operations)
- **Checking and repair:** graph-native validity checks with copied findings, in-place graph healing with structured reports, sewing, and same-domain face/edge unification.
- **Instanced meshing:** triangulation generation with definition-face and placed-instance extraction, plus batched triangle and edge polygon buffer copies suited for large assemblies.

### 5. CAD Data Exchange (`de`, `io_*` - 65 operations)
- **Native STEP import (`io_step`):** fast single-pass reading of geometry, product hierarchy, names, colors, layers, materials, visibility, and semantic PMI with a structured import report.
- **Multi-format read and write:** STEP, IGES, BREP, STL, OBJ, glTF/GLB, PLY, and VRML, plus format discovery and configuration text via `de`.

### 6. Two Viewers, One Command Set (`viz` - 59 operations)
- **Native desktop viewer (OpenGL):** shaded, edges, wireframe, and mesh display modes; Phong and PBR materials; clip planes; picking down to face, edge, and vertex; and 3D PMI display with automatic label layout.
- **Web viewer (WebGPU and WebGL2):** runs in the browser on WebGPU (backed by Vulkan, Metal, or Direct3D 12 in the browser) or on a memory-efficient WebGL2 path, suitable for web applications and Jupyter notebooks.
- **Shared command vocabulary:** both viewers expose the same operations (`display`, `set_camera`, `fit_all`, `set_clip_plane`, `set_display_mode`, `pick`, `get_selection`, `dump_image`) and share a single binary scene encoder (`cgl_viz_scene_build`).

---

## Included API Surfaces (All 18 Modules)

| Language | Directory | Files | Interface Style |
| --- | --- | ---: | --- |
| **C11 ABI** | [`include/cgl/`](include/cgl/) | 72 | Canonical `extern "C"` headers for all 18 modules (`cgl.h` umbrella + per-module headers) |
| **C++17** | [`bindings/cpp/include/cgl/cpp/`](bindings/cpp/include/cgl/cpp/) | 21 | Generated header-only RAII facade (`cgl.hpp`, `runtime.hpp`, and `generated/*.hpp`) |
| **Python** | [`bindings/python/src/cgl/`](bindings/python/src/cgl/) | 35 | cffi-backed runtime, context-managed owners, and generated module facades |
| **C# (.NET 8+)** | [`bindings/csharp/src/`](bindings/csharp/src/) | 101 | SafeHandle owners, typed facades (`api/`), and `[LibraryImport]` P/Invoke declarations (`ffi/`) |
| **Node.js (TS)** | [`bindings/node/src/ts/`](bindings/node/src/ts/) | 28 | TypeScript API surface, Koffi FFI lowering, and generated module facades |
| **WebAssembly (TS)** | [`bindings/wasm/src/ts/`](bindings/wasm/src/ts/) | 29 | TypeScript API surface and WASM ABI lowering for browser and Node.js |
| **Rust** | [`bindings/rust/src/`](bindings/rust/src/) | 27 | Safe `cgl` crate (Drop owners, `Result<T, Error>`) and raw `cgl-sys` FFI declarations |
| **Go** | [`bindings/go/src/cgl/`](bindings/go/src/cgl/) | 19 | cgo runtime (`cgl.go`) and build-tagged per-module bindings |
| **Java (17+ / 22+)** | [`bindings/java/src/`](bindings/java/src/) | 564 | `AutoCloseable` owners, typed exceptions, and JNA / FFM backends |
| **Swift** | [`bindings/swift/Sources/`](bindings/swift/Sources/) | 25 | Native C module header (`CCgl`) and Swift API facades (`Cgl`) |

**Modules included (`18` total, `864` operations):** `core` (11), `geom` (263), `topo` (340), `prim` (89), `bool` (6), `text` (6), `mesh` (12), `heal` (13), `de` (7), `io_brep` (5), `io_step` (21), `io_iges` (5), `io_stl` (7), `io_obj` (5), `io_gltf` (5), `io_vrml` (7), `io_ply` (3), and `viz` (59).

*(Note: functions ending in `_tds` and declared in `*_tds.h` mark operations that route through classic shape algorithms and import results back into the graph; unmarked functions operate natively on the graph or geometry.)*

---

## Part of the Cascade Family

CascadeGeometryLight is one of four products in the [Cascade family](https://occt3d.com/cascade-family/) built by **OCCT3D** on a shared geometry core:

| Product | Role | Status |
| --- | --- | --- |
| **CascadeGeometry** | Core C++ geometry and graph-topology kernel | Release pending |
| **CascadeGeometryLight** | Modular C11 ABI, ten-language interfaces, and native/web viewers | Limited organizations; public interface preview |
| **CascadeScope** | Browser app to open, measure, section, and annotate CAD models locally | Available now at [occt3d.com/cascadescope](https://occt3d.com/cascadescope/) |
| **CascadeWorkspace** | Self-hosted CAD workspace with AI agents and local MCP server | Release pending |

---

## Feedback and Issue Tracking

This repository is the public tracker for API design feedback on CascadeGeometryLight. Open a GitHub Issue if you want to report or suggest:

- C ABI ergonomics, naming clarity, or struct/option design
- Missing workflows or batch query patterns
- Language-binding idioms (C++17, Python, C#, TypeScript, Rust, Go, Java, Swift)
- Header hygiene, documentation clarity, or viewer command coverage

Pull requests are not accepted: the preview terms do not permit modification of these files. Please describe proposed changes in an issue instead.

Do not report security vulnerabilities in public issues; see [SECURITY.md](.github/SECURITY.md).

By submitting issues, comments, or API suggestions in this repository, you agree that OCCT3D may use your feedback to improve CascadeGeometryLight without obligation, attribution, or confidentiality. Please do not post confidential information or third-party proprietary material in issues.

---

## Preview Notice

All source and header files in this repository carry the CascadeGeometryLight preview notice in their header comment.

These interface files are provided solely for non-commercial preview, API evaluation, and feedback. They may not be modified, redistributed, or used in production or commercial environments without proper licensing. No intellectual property rights (including patents or implied licenses) are transferred or granted. All preview material is provided "AS IS" without warranty or liability of any kind.

For product inquiries or access requests, visit [occt3d.com/cascade-family/light](https://occt3d.com/cascade-family/light/) or [contact OCCT3D](https://occt3d.com/contact/?topic=general).
