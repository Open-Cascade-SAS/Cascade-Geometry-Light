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

// Code generated for Cascade Geometry Light; DO NOT EDIT.

import type { CatalogFunction, CatalogType } from "../lowering.js";

export const KOFFI_CATALOG: {
  readonly schemaVersion: number;
  readonly abiVersion: number;
  readonly types: readonly CatalogType[];
  readonly functions: readonly CatalogFunction[];
} = {
 "schemaVersion": 1,
 "abiVersion": 1,
 "types": [
  {
   "name": "cgl_bool_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "fuzzy_value",
     "type": "double"
    },
    {
     "name": "run_parallel",
     "type": "int32_t"
    },
    {
     "name": "simplify_result",
     "type": "int32_t"
    },
    {
     "name": "simplify_angular_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_bool_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "fuzzy_value",
     "type": "double"
    },
    {
     "name": "run_parallel",
     "type": "int32_t"
    },
    {
     "name": "simplify_result",
     "type": "int32_t"
    },
    {
     "name": "simplify_angular_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_core_services",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "cgl_abi_version",
     "type": "uint32_t"
    },
    {
     "name": "core_instance_token",
     "type": "const void *"
    },
    {
     "name": "native_sdk_id",
     "type": "const char *"
    },
    {
     "name": "set_error",
     "type": "cgl_module_set_error_fn"
    },
    {
     "name": "clear_error",
     "type": "cgl_module_clear_error_fn"
    },
    {
     "name": "register_module",
     "type": "cgl_module_register_fn"
    },
    {
     "name": "find_module",
     "type": "cgl_module_find_fn"
    }
   ]
  },
  {
   "name": "cgl_core_services_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "cgl_abi_version",
     "type": "uint32_t"
    },
    {
     "name": "core_instance_token",
     "type": "const void *"
    },
    {
     "name": "native_sdk_id",
     "type": "const char *"
    },
    {
     "name": "set_error",
     "type": "cgl_module_set_error_fn"
    },
    {
     "name": "clear_error",
     "type": "cgl_module_clear_error_fn"
    },
    {
     "name": "register_module",
     "type": "cgl_module_register_fn"
    },
    {
     "name": "find_module",
     "type": "cgl_module_find_fn"
    }
   ]
  },
  {
   "name": "cgl_error",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "message",
     "type": "const char *"
    },
    {
     "name": "extended",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_error_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "message",
     "type": "const char *"
    },
    {
     "name": "extended",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_t",
   "kind": "handle"
  },
  {
   "name": "cgl_iterator",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "uint64_t[12]"
    }
   ]
  },
  {
   "name": "cgl_iterator_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "uint64_t[12]"
    }
   ]
  },
  {
   "name": "cgl_module_admission",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "library_path",
     "type": "const char *"
    },
    {
     "name": "message",
     "type": "const char *"
    },
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "module_version_major",
     "type": "uint32_t"
    },
    {
     "name": "module_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "module_version_patch",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_module_admission_options",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "manifest_dir",
     "type": "const char *"
    },
    {
     "name": "library_dir",
     "type": "const char *"
    },
    {
     "name": "module_names",
     "type": "const char *const *"
    },
    {
     "name": "module_name_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_module_admission_options_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "manifest_dir",
     "type": "const char *"
    },
    {
     "name": "library_dir",
     "type": "const char *"
    },
    {
     "name": "module_names",
     "type": "const char *const *"
    },
    {
     "name": "module_name_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_module_admission_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "library_path",
     "type": "const char *"
    },
    {
     "name": "message",
     "type": "const char *"
    },
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "module_version_major",
     "type": "uint32_t"
    },
    {
     "name": "module_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "module_version_patch",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_module_clear_error_fn",
   "kind": "alias",
   "underlying": "void (*)(void)"
  },
  {
   "name": "cgl_module_dependency",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_major",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_patch",
     "type": "uint32_t"
    },
    {
     "name": "bound_descriptor",
     "type": "const cgl_module_descriptor_t *"
    }
   ]
  },
  {
   "name": "cgl_module_dependency_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_major",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "minimum_version_patch",
     "type": "uint32_t"
    },
    {
     "name": "bound_descriptor",
     "type": "const cgl_module_descriptor_t *"
    }
   ]
  },
  {
   "name": "cgl_module_descriptor",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "module_version_major",
     "type": "uint32_t"
    },
    {
     "name": "module_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "module_version_patch",
     "type": "uint32_t"
    },
    {
     "name": "required_cgl_abi",
     "type": "uint32_t"
    },
    {
     "name": "integration_level",
     "type": "cgl_module_integration_level_t"
    },
    {
     "name": "required_native_sdk_id",
     "type": "const char *"
    },
    {
     "name": "core_services",
     "type": "const cgl_core_services_t *"
    },
    {
     "name": "dependencies",
     "type": "const cgl_module_dependency_t *"
    },
    {
     "name": "dependency_count",
     "type": "size_t"
    },
    {
     "name": "query_interface",
     "type": "cgl_module_query_interface_fn"
    }
   ]
  },
  {
   "name": "cgl_module_descriptor_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "module_id",
     "type": "const char *"
    },
    {
     "name": "module_abi",
     "type": "uint32_t"
    },
    {
     "name": "module_version_major",
     "type": "uint32_t"
    },
    {
     "name": "module_version_minor",
     "type": "uint32_t"
    },
    {
     "name": "module_version_patch",
     "type": "uint32_t"
    },
    {
     "name": "required_cgl_abi",
     "type": "uint32_t"
    },
    {
     "name": "integration_level",
     "type": "cgl_module_integration_level_t"
    },
    {
     "name": "required_native_sdk_id",
     "type": "const char *"
    },
    {
     "name": "core_services",
     "type": "const cgl_core_services_t *"
    },
    {
     "name": "dependencies",
     "type": "const cgl_module_dependency_t *"
    },
    {
     "name": "dependency_count",
     "type": "size_t"
    },
    {
     "name": "query_interface",
     "type": "cgl_module_query_interface_fn"
    }
   ]
  },
  {
   "name": "cgl_module_find_fn",
   "kind": "alias",
   "underlying": "cgl_status_t (*)(const char *, const cgl_module_descriptor_t **)"
  },
  {
   "name": "cgl_module_integration_level",
   "kind": "enum"
  },
  {
   "name": "cgl_module_integration_level_t",
   "kind": "enum",
   "underlying": "enum cgl_module_integration_level"
  },
  {
   "name": "cgl_module_query_interface_fn",
   "kind": "alias",
   "underlying": "cgl_status_t (*)(const char *, uint32_t, const void **)"
  },
  {
   "name": "cgl_module_register_fn",
   "kind": "alias",
   "underlying": "cgl_status_t (*)(const cgl_module_descriptor_t *)"
  },
  {
   "name": "cgl_module_set_error_fn",
   "kind": "alias",
   "underlying": "void (*)(cgl_status_t, const char *, size_t, uint32_t)"
  },
  {
   "name": "cgl_node_id",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_node_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_node_id_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_node_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_node_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_node_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_node_kind"
  },
  {
   "name": "cgl_ref_id",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_ref_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_ref_id_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_ref_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_ref_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_ref_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_ref_kind"
  },
  {
   "name": "cgl_status",
   "kind": "enum"
  },
  {
   "name": "cgl_status_t",
   "kind": "enum",
   "underlying": "enum cgl_status"
  },
  {
   "name": "cgl_de_format_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "id",
     "type": "const char *"
    },
    {
     "name": "label",
     "type": "const char *"
    },
    {
     "name": "extension_count",
     "type": "size_t"
    },
    {
     "name": "native_ops",
     "type": "uint32_t"
    },
    {
     "name": "tds_ops",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_de_format_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "id",
     "type": "const char *"
    },
    {
     "name": "label",
     "type": "const char *"
    },
    {
     "name": "extension_count",
     "type": "size_t"
    },
    {
     "name": "native_ops",
     "type": "uint32_t"
    },
    {
     "name": "tds_ops",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_de_issue_category",
   "kind": "enum"
  },
  {
   "name": "cgl_de_issue_category_t",
   "kind": "enum",
   "underlying": "enum cgl_de_issue_category"
  },
  {
   "name": "cgl_de_operation_flags",
   "kind": "enum"
  },
  {
   "name": "cgl_de_operation_flags_t",
   "kind": "enum",
   "underlying": "enum cgl_de_operation_flags"
  },
  {
   "name": "cgl_de_outcome",
   "kind": "enum"
  },
  {
   "name": "cgl_de_outcome_t",
   "kind": "enum",
   "underlying": "enum cgl_de_outcome"
  },
  {
   "name": "cgl_de_report",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outcome",
     "type": "cgl_de_outcome_t"
    },
    {
     "name": "issue_count",
     "type": "uint32_t"
    },
    {
     "name": "issue_categories",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_de_report_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outcome",
     "type": "cgl_de_outcome_t"
    },
    {
     "name": "issue_count",
     "type": "uint32_t"
    },
    {
     "name": "issue_categories",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_de_up_axis",
   "kind": "enum"
  },
  {
   "name": "cgl_de_up_axis_t",
   "kind": "enum",
   "underlying": "enum cgl_de_up_axis"
  },
  {
   "name": "cgl_curve_airfoil_naca4_info",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "max_camber",
     "type": "double"
    },
    {
     "name": "camber_position",
     "type": "double"
    },
    {
     "name": "thickness",
     "type": "double"
    },
    {
     "name": "chord_length",
     "type": "double"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "finite_trailing_edge",
     "type": "int32_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_airfoil_naca4_info_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "max_camber",
     "type": "double"
    },
    {
     "name": "camber_position",
     "type": "double"
    },
    {
     "name": "thickness",
     "type": "double"
    },
    {
     "name": "chord_length",
     "type": "double"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "finite_trailing_edge",
     "type": "int32_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_approximated_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_approximated_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_bezier",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve_bezier_create_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_curve_bezier_create_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_curve_bezier_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve_bspline",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve_bspline_create_info",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "knots",
     "type": "const double *"
    },
    {
     "name": "multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_bspline_create_info_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "knots",
     "type": "const double *"
    },
    {
     "name": "multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_bspline_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve_curve_extremum",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point_a",
     "type": "cgl_point3_t"
    },
    {
     "name": "point_b",
     "type": "cgl_point3_t"
    },
    {
     "name": "param_a",
     "type": "double"
    },
    {
     "name": "param_b",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_curve_extremum_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point_a",
     "type": "cgl_point3_t"
    },
    {
     "name": "point_b",
     "type": "cgl_point3_t"
    },
    {
     "name": "param_a",
     "type": "double"
    },
    {
     "name": "param_b",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_helix_create_info",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "start_angle",
     "type": "double"
    },
    {
     "name": "end_angle",
     "type": "double"
    },
    {
     "name": "pitch",
     "type": "double"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "taper_angle",
     "type": "double"
    },
    {
     "name": "clockwise",
     "type": "int32_t"
    },
    {
     "name": "continuity",
     "type": "cgl_continuity_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_spans",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_helix_create_info_t",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "start_angle",
     "type": "double"
    },
    {
     "name": "end_angle",
     "type": "double"
    },
    {
     "name": "pitch",
     "type": "double"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "taper_angle",
     "type": "double"
    },
    {
     "name": "clockwise",
     "type": "int32_t"
    },
    {
     "name": "continuity",
     "type": "cgl_continuity_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_spans",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_interpolated_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_interpolated_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_offset_create_info",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "offset_dir",
     "type": "cgl_vector3_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_offset_create_info_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "offset_dir",
     "type": "cgl_vector3_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_surface_extremum",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "curve_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "surface_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "curve_param",
     "type": "double"
    },
    {
     "name": "surface_u",
     "type": "double"
    },
    {
     "name": "surface_v",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve_surface_extremum_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "curve_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "surface_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "curve_param",
     "type": "double"
    },
    {
     "name": "surface_u",
     "type": "double"
    },
    {
     "name": "surface_v",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "has_weights",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier_create_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point2_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier_create_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point2_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "has_weights",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arc",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "circle",
     "type": "cgl_geom2d_circle_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arc_info",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "long_arc",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arc_info_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "long_arc",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arc_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "circle",
     "type": "cgl_geom2d_circle_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline_create_info",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point2_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "knots",
     "type": "const double *"
    },
    {
     "name": "multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline_create_info_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point2_t *"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "knots",
     "type": "const double *"
    },
    {
     "name": "multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "pole_count",
     "type": "size_t"
    },
    {
     "name": "knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_center_on_curve_info",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "center_curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "initial_parameter_a",
     "type": "double"
    },
    {
     "name": "initial_parameter_b",
     "type": "double"
    },
    {
     "name": "initial_parameter_center",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_center_on_curve_info_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "center_curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "initial_parameter_a",
     "type": "double"
    },
    {
     "name": "initial_parameter_b",
     "type": "double"
    },
    {
     "name": "initial_parameter_center",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_fixed_center_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "center",
     "type": "cgl_point2_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_fixed_center_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "center",
     "type": "cgl_point2_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_three_info",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_c",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_c",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "initial_parameter_a",
     "type": "double"
    },
    {
     "name": "initial_parameter_b",
     "type": "double"
    },
    {
     "name": "initial_parameter_c",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_three_info_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_c",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_c",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "initial_parameter_a",
     "type": "double"
    },
    {
     "name": "initial_parameter_b",
     "type": "double"
    },
    {
     "name": "initial_parameter_c",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_two_radius_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_two_radius_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_through_point_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_through_point_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_to_two_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_to_two_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve_a",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_a",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "curve_b",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier_b",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_with_angle_info",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "reference_line",
     "type": "cgl_geom2d_line_t"
    },
    {
     "name": "angle_radians",
     "type": "double"
    },
    {
     "name": "use_initial_parameter",
     "type": "int32_t"
    },
    {
     "name": "initial_parameter",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_with_angle_info_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "qualifier",
     "type": "cgl_curve2d_tangency_qualifier_t"
    },
    {
     "name": "reference_line",
     "type": "cgl_geom2d_line_t"
    },
    {
     "name": "angle_radians",
     "type": "double"
    },
    {
     "name": "use_initial_parameter",
     "type": "int32_t"
    },
    {
     "name": "initial_parameter",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_offset_create_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_offset_create_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_create_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_create_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_result",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_result_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_curve2d_support_result",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "status",
     "type": "cgl_curve2d_support_status_t"
    },
    {
     "name": "has_bound",
     "type": "int32_t"
    },
    {
     "name": "distance_bound",
     "type": "double"
    },
    {
     "name": "full_period",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_support_result_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "status",
     "type": "cgl_curve2d_support_status_t"
    },
    {
     "name": "has_bound",
     "type": "int32_t"
    },
    {
     "name": "distance_bound",
     "type": "double"
    },
    {
     "name": "full_period",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_support_status",
   "kind": "enum"
  },
  {
   "name": "cgl_curve2d_support_status_t",
   "kind": "enum",
   "underlying": "enum cgl_curve2d_support_status"
  },
  {
   "name": "cgl_curve2d_tangency_qualifier",
   "kind": "enum"
  },
  {
   "name": "cgl_curve2d_tangency_qualifier_t",
   "kind": "enum",
   "underlying": "enum cgl_curve2d_tangency_qualifier"
  },
  {
   "name": "cgl_curve2d_trimmed_create_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_trimmed_create_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_curve_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_curve_kind"
  },
  {
   "name": "cgl_curve_trimmed_create_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_trimmed_create_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_axis1_placement_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "location",
     "type": "cgl_point3_t"
    },
    {
     "name": "direction",
     "type": "cgl_direction3_t"
    }
   ]
  },
  {
   "name": "cgl_axis2_placement2d_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "location",
     "type": "cgl_point2_t"
    },
    {
     "name": "x_dir",
     "type": "cgl_direction2_t"
    }
   ]
  },
  {
   "name": "cgl_axis2_placement_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "location",
     "type": "cgl_point3_t"
    },
    {
     "name": "z_dir",
     "type": "cgl_direction3_t"
    },
    {
     "name": "x_dir",
     "type": "cgl_direction3_t"
    }
   ]
  },
  {
   "name": "cgl_axis3_placement_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "location",
     "type": "cgl_point3_t"
    },
    {
     "name": "x_dir",
     "type": "cgl_direction3_t"
    },
    {
     "name": "y_dir",
     "type": "cgl_direction3_t"
    },
    {
     "name": "z_dir",
     "type": "cgl_direction3_t"
    }
   ]
  },
  {
   "name": "cgl_continuity",
   "kind": "enum"
  },
  {
   "name": "cgl_continuity_t",
   "kind": "enum",
   "underlying": "enum cgl_continuity"
  },
  {
   "name": "cgl_curve2d_d1_result",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector2_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_d1_result_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector2_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_d2_result",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector2_t"
    },
    {
     "name": "d2",
     "type": "cgl_vector2_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_d2_result_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point2_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector2_t"
    },
    {
     "name": "d2",
     "type": "cgl_vector2_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_id",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_id_t",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_subject",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve2d_subject_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_d1_result",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_curve_d1_result_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_curve_d2_result",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector3_t"
    },
    {
     "name": "d2",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_curve_d2_result_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "d1",
     "type": "cgl_vector3_t"
    },
    {
     "name": "d2",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_curve_id",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_id_t",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_subject",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_curve_subject_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_direction2_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_direction3_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    },
    {
     "name": "z",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom2d_circle_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement2d_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom2d_ellipse_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement2d_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom2d_hyperbola_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement2d_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom2d_line_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement2d_t"
    }
   ]
  },
  {
   "name": "cgl_geom2d_parabola_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement2d_t"
    },
    {
     "name": "focal_length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_circle_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_conical_surface_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "semi_angle",
     "type": "double"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_cylindrical_surface_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_ellipse_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_hyperbola_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_parabola_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "focal_length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_plane_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis3_placement_t"
    }
   ]
  },
  {
   "name": "cgl_geom_spherical_surface_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_geom_toroidal_surface_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "position",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_point2_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_point3_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    },
    {
     "name": "z",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_d1_result",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "du",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dv",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_d1_result_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "du",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dv",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_d2_result",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "du",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dv",
     "type": "cgl_vector3_t"
    },
    {
     "name": "duu",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dvv",
     "type": "cgl_vector3_t"
    },
    {
     "name": "duv",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_d2_result_t",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "du",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dv",
     "type": "cgl_vector3_t"
    },
    {
     "name": "duu",
     "type": "cgl_vector3_t"
    },
    {
     "name": "dvv",
     "type": "cgl_vector3_t"
    },
    {
     "name": "duv",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_id",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_id_t",
   "kind": "struct",
   "size": 4,
   "fields": [
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_subject",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_subject_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_transform2",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "m",
     "type": "double[6]"
    }
   ]
  },
  {
   "name": "cgl_transform2_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "m",
     "type": "double[6]"
    }
   ]
  },
  {
   "name": "cgl_transform3",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "m",
     "type": "double[12]"
    }
   ]
  },
  {
   "name": "cgl_transform3_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "m",
     "type": "double[12]"
    }
   ]
  },
  {
   "name": "cgl_vector2_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_vector3_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "x",
     "type": "double"
    },
    {
     "name": "y",
     "type": "double"
    },
    {
     "name": "z",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_constraint",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_sketch_relation_t"
    },
    {
     "name": "first",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "second",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "branch",
     "type": "cgl_sketch_tangency_t"
    },
    {
     "name": "first_traversal",
     "type": "cgl_sketch_traversal_t"
    },
    {
     "name": "second_traversal",
     "type": "cgl_sketch_traversal_t"
    },
    {
     "name": "has_point_on_curve_interval",
     "type": "int32_t"
    },
    {
     "name": "point_on_curve_interval",
     "type": "double[2]"
    }
   ]
  },
  {
   "name": "cgl_sketch_constraint_t",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_sketch_relation_t"
    },
    {
     "name": "first",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "second",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "branch",
     "type": "cgl_sketch_tangency_t"
    },
    {
     "name": "first_traversal",
     "type": "cgl_sketch_traversal_t"
    },
    {
     "name": "second_traversal",
     "type": "cgl_sketch_traversal_t"
    },
    {
     "name": "has_point_on_curve_interval",
     "type": "int32_t"
    },
    {
     "name": "point_on_curve_interval",
     "type": "double[2]"
    }
   ]
  },
  {
   "name": "cgl_sketch_contact",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "selector",
     "type": "cgl_sketch_role_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "pole_index",
     "type": "uint32_t"
    },
    {
     "name": "has_parameter_index",
     "type": "int32_t"
    },
    {
     "name": "parameter_index",
     "type": "uint32_t"
    },
    {
     "name": "has_span_index",
     "type": "int32_t"
    },
    {
     "name": "span_index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_sketch_contact_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "selector",
     "type": "cgl_sketch_role_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "pole_index",
     "type": "uint32_t"
    },
    {
     "name": "has_parameter_index",
     "type": "int32_t"
    },
    {
     "name": "parameter_index",
     "type": "uint32_t"
    },
    {
     "name": "has_span_index",
     "type": "int32_t"
    },
    {
     "name": "span_index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_sketch_curve_parameter",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "selector",
     "type": "cgl_sketch_role_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "is_fixed",
     "type": "int32_t"
    },
    {
     "name": "has_interval",
     "type": "int32_t"
    },
    {
     "name": "interval",
     "type": "double[2]"
    }
   ]
  },
  {
   "name": "cgl_sketch_curve_parameter_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "selector",
     "type": "cgl_sketch_role_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "is_fixed",
     "type": "int32_t"
    },
    {
     "name": "has_interval",
     "type": "int32_t"
    },
    {
     "name": "interval",
     "type": "double[2]"
    }
   ]
  },
  {
   "name": "cgl_sketch_curve_span",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "first",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "last",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "parameter_scale",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_curve_span_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "entity_index",
     "type": "uint32_t"
    },
    {
     "name": "first",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "last",
     "type": "cgl_sketch_contact_t"
    },
    {
     "name": "parameter_scale",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_entity",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_sketch_geometry_t"
    },
    {
     "name": "parameter_offset",
     "type": "uint32_t"
    },
    {
     "name": "parameter_count",
     "type": "uint32_t"
    },
    {
     "name": "pole_count",
     "type": "uint32_t"
    },
    {
     "name": "has_weights",
     "type": "int32_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "knot_offset",
     "type": "uint32_t"
    },
    {
     "name": "knot_count",
     "type": "uint32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "segment_end_correction",
     "type": "double[2]"
    },
    {
     "name": "offset_basis_kind",
     "type": "cgl_sketch_geometry_t"
    },
    {
     "name": "offset_first_parameter",
     "type": "double"
    },
    {
     "name": "offset_last_parameter",
     "type": "double"
    },
    {
     "name": "offset_parameter_scale",
     "type": "double"
    },
    {
     "name": "offset_parameter_origin",
     "type": "double"
    },
    {
     "name": "offset_basis_parameter_origin",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_entity_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_sketch_geometry_t"
    },
    {
     "name": "parameter_offset",
     "type": "uint32_t"
    },
    {
     "name": "parameter_count",
     "type": "uint32_t"
    },
    {
     "name": "pole_count",
     "type": "uint32_t"
    },
    {
     "name": "has_weights",
     "type": "int32_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "knot_offset",
     "type": "uint32_t"
    },
    {
     "name": "knot_count",
     "type": "uint32_t"
    },
    {
     "name": "is_periodic",
     "type": "int32_t"
    },
    {
     "name": "segment_end_correction",
     "type": "double[2]"
    },
    {
     "name": "offset_basis_kind",
     "type": "cgl_sketch_geometry_t"
    },
    {
     "name": "offset_first_parameter",
     "type": "double"
    },
    {
     "name": "offset_last_parameter",
     "type": "double"
    },
    {
     "name": "offset_parameter_scale",
     "type": "double"
    },
    {
     "name": "offset_parameter_origin",
     "type": "double"
    },
    {
     "name": "offset_basis_parameter_origin",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_geometry",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_geometry_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_geometry"
  },
  {
   "name": "cgl_sketch_relation",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_relation_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_relation"
  },
  {
   "name": "cgl_sketch_residual",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "constraint_index",
     "type": "uint32_t"
    },
    {
     "name": "maximum",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_residual_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "constraint_index",
     "type": "uint32_t"
    },
    {
     "name": "maximum",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_role",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_role_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_role"
  },
  {
   "name": "cgl_sketch_solver_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_scale",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "geometry_tolerance",
     "type": "double"
    },
    {
     "name": "rank_tolerance",
     "type": "double"
    },
    {
     "name": "max_iterations",
     "type": "uint32_t"
    },
    {
     "name": "max_variables",
     "type": "uint32_t"
    },
    {
     "name": "max_equations",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_scale",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "geometry_tolerance",
     "type": "double"
    },
    {
     "name": "rank_tolerance",
     "type": "double"
    },
    {
     "name": "max_iterations",
     "type": "uint32_t"
    },
    {
     "name": "max_variables",
     "type": "uint32_t"
    },
    {
     "name": "max_equations",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_report",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "cgl_sketch_solver_state_t"
    },
    {
     "name": "iterations",
     "type": "uint32_t"
    },
    {
     "name": "variables",
     "type": "uint32_t"
    },
    {
     "name": "rank",
     "type": "uint32_t"
    },
    {
     "name": "degrees_of_freedom",
     "type": "uint32_t"
    },
    {
     "name": "entity_count",
     "type": "uint32_t"
    },
    {
     "name": "residual_count",
     "type": "uint32_t"
    },
    {
     "name": "invalid_constraint_index",
     "type": "uint32_t"
    },
    {
     "name": "curve_parameter_count",
     "type": "uint32_t"
    },
    {
     "name": "curve_span_count",
     "type": "uint32_t"
    },
    {
     "name": "invalid_parameter_index",
     "type": "uint32_t"
    },
    {
     "name": "invalid_span_index",
     "type": "uint32_t"
    },
    {
     "name": "maximum_residual",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_report_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "cgl_sketch_solver_state_t"
    },
    {
     "name": "iterations",
     "type": "uint32_t"
    },
    {
     "name": "variables",
     "type": "uint32_t"
    },
    {
     "name": "rank",
     "type": "uint32_t"
    },
    {
     "name": "degrees_of_freedom",
     "type": "uint32_t"
    },
    {
     "name": "entity_count",
     "type": "uint32_t"
    },
    {
     "name": "residual_count",
     "type": "uint32_t"
    },
    {
     "name": "invalid_constraint_index",
     "type": "uint32_t"
    },
    {
     "name": "curve_parameter_count",
     "type": "uint32_t"
    },
    {
     "name": "curve_span_count",
     "type": "uint32_t"
    },
    {
     "name": "invalid_parameter_index",
     "type": "uint32_t"
    },
    {
     "name": "invalid_span_index",
     "type": "uint32_t"
    },
    {
     "name": "maximum_residual",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_state",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_solver_state_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_solver_state"
  },
  {
   "name": "cgl_sketch_solver_t",
   "kind": "handle"
  },
  {
   "name": "cgl_sketch_tangency",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_tangency_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_tangency"
  },
  {
   "name": "cgl_sketch_traversal",
   "kind": "enum"
  },
  {
   "name": "cgl_sketch_traversal_t",
   "kind": "enum",
   "underlying": "enum cgl_sketch_traversal"
  },
  {
   "name": "cgl_surface_approximated_info",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_approximated_info_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_bezier",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_surface_bezier_create_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_surface_bezier_create_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    }
   ]
  },
  {
   "name": "cgl_surface_bezier_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_surface_boundary_curves_create_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "style",
     "type": "cgl_surface_filling_style_t"
    }
   ]
  },
  {
   "name": "cgl_surface_boundary_curves_create_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "style",
     "type": "cgl_surface_filling_style_t"
    }
   ]
  },
  {
   "name": "cgl_surface_bspline",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "is_v_periodic",
     "type": "int32_t"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "u_knot_count",
     "type": "size_t"
    },
    {
     "name": "v_knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_surface_bspline_create_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "u_knots",
     "type": "const double *"
    },
    {
     "name": "u_multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "u_knot_count",
     "type": "size_t"
    },
    {
     "name": "v_knots",
     "type": "const double *"
    },
    {
     "name": "v_multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "v_knot_count",
     "type": "size_t"
    },
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "is_v_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_bspline_create_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "poles",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "weights",
     "type": "const double *"
    },
    {
     "name": "u_knots",
     "type": "const double *"
    },
    {
     "name": "u_multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "u_knot_count",
     "type": "size_t"
    },
    {
     "name": "v_knots",
     "type": "const double *"
    },
    {
     "name": "v_multiplicities",
     "type": "const int32_t *"
    },
    {
     "name": "v_knot_count",
     "type": "size_t"
    },
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "is_v_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_bspline_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "u_degree",
     "type": "int32_t"
    },
    {
     "name": "v_degree",
     "type": "int32_t"
    },
    {
     "name": "is_rational",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "is_v_periodic",
     "type": "int32_t"
    },
    {
     "name": "u_pole_count",
     "type": "size_t"
    },
    {
     "name": "v_pole_count",
     "type": "size_t"
    },
    {
     "name": "u_knot_count",
     "type": "size_t"
    },
    {
     "name": "v_knot_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_surface_curve_grid_create_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "u_curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "u_curve_count",
     "type": "size_t"
    },
    {
     "name": "v_curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "v_curve_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_curve_grid_create_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "u_curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "u_curve_count",
     "type": "size_t"
    },
    {
     "name": "v_curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "v_curve_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_extrusion_create_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_extrusion_create_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_surface_filling_style",
   "kind": "enum"
  },
  {
   "name": "cgl_surface_filling_style_t",
   "kind": "enum",
   "underlying": "enum cgl_surface_filling_style"
  },
  {
   "name": "cgl_surface_gordon_create_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profiles",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "profile_count",
     "type": "size_t"
    },
    {
     "name": "guides",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "guide_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_gordon_create_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profiles",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "profile_count",
     "type": "size_t"
    },
    {
     "name": "guides",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "guide_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_interpolated_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_interpolated_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_surface_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_surface_kind"
  },
  {
   "name": "cgl_surface_offset_create_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_offset_create_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_create_info",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "path",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "section",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "continuity",
     "type": "cgl_continuity_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "polynomial",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_create_info_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "path",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "section",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "continuity",
     "type": "cgl_continuity_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "polynomial",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_result",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_result_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_curve_constraint",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "continuity",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_curve_constraint_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "continuity",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_options",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "support_points",
     "type": "const cgl_surface_plate_point_constraint_t *"
    },
    {
     "name": "support_point_count",
     "type": "size_t"
    },
    {
     "name": "support_curves",
     "type": "const cgl_surface_plate_curve_constraint_t *"
    },
    {
     "name": "support_curve_count",
     "type": "size_t"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "initial_surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "plate_degree",
     "type": "int32_t"
    },
    {
     "name": "points_per_curve",
     "type": "int32_t"
    },
    {
     "name": "iterations",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "approximation_tolerance",
     "type": "double"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "require_reported_tolerances",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_options_t",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "support_points",
     "type": "const cgl_surface_plate_point_constraint_t *"
    },
    {
     "name": "support_point_count",
     "type": "size_t"
    },
    {
     "name": "support_curves",
     "type": "const cgl_surface_plate_curve_constraint_t *"
    },
    {
     "name": "support_curve_count",
     "type": "size_t"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "initial_surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "plate_degree",
     "type": "int32_t"
    },
    {
     "name": "points_per_curve",
     "type": "int32_t"
    },
    {
     "name": "iterations",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "approximation_tolerance",
     "type": "double"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "require_reported_tolerances",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_point_constraint",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "u",
     "type": "double"
    },
    {
     "name": "v",
     "type": "double"
    },
    {
     "name": "continuity",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_point_constraint_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "u",
     "type": "double"
    },
    {
     "name": "v",
     "type": "double"
    },
    {
     "name": "continuity",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_result",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "curve_constraint_error",
     "type": "double"
    },
    {
     "name": "curve_angle_error",
     "type": "double"
    },
    {
     "name": "curve_curvature_error",
     "type": "double"
    },
    {
     "name": "approximation_error",
     "type": "double"
    },
    {
     "name": "criterion_error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_plate_result_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "curve_constraint_error",
     "type": "double"
    },
    {
     "name": "curve_angle_error",
     "type": "double"
    },
    {
     "name": "curve_curvature_error",
     "type": "double"
    },
    {
     "name": "approximation_error",
     "type": "double"
    },
    {
     "name": "criterion_error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_point_grid_create_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_surface_point_grid_mode_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_point_grid_create_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "u_point_count",
     "type": "size_t"
    },
    {
     "name": "v_point_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_surface_point_grid_mode_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "is_u_periodic",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_point_grid_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_surface_point_grid_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_surface_point_grid_mode"
  },
  {
   "name": "cgl_surface_rectangular_trimmed_create_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "v_first",
     "type": "double"
    },
    {
     "name": "v_last",
     "type": "double"
    },
    {
     "name": "u_sense",
     "type": "int32_t"
    },
    {
     "name": "v_sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_rectangular_trimmed_create_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "u_first",
     "type": "double"
    },
    {
     "name": "u_last",
     "type": "double"
    },
    {
     "name": "v_first",
     "type": "double"
    },
    {
     "name": "v_last",
     "type": "double"
    },
    {
     "name": "u_sense",
     "type": "int32_t"
    },
    {
     "name": "v_sense",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_surface_revolution_create_info",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    }
   ]
  },
  {
   "name": "cgl_surface_revolution_create_info_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "basis",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    }
   ]
  },
  {
   "name": "cgl_surface_sections_create_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_sections_create_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curves",
     "type": "const cgl_curve_id_t *"
    },
    {
     "name": "curve_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_surface_extremum",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "point_a",
     "type": "cgl_point3_t"
    },
    {
     "name": "point_b",
     "type": "cgl_point3_t"
    },
    {
     "name": "u_a",
     "type": "double"
    },
    {
     "name": "v_a",
     "type": "double"
    },
    {
     "name": "u_b",
     "type": "double"
    },
    {
     "name": "v_b",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_surface_surface_extremum_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "point_a",
     "type": "cgl_point3_t"
    },
    {
     "name": "point_b",
     "type": "cgl_point3_t"
    },
    {
     "name": "u_a",
     "type": "double"
    },
    {
     "name": "v_a",
     "type": "double"
    },
    {
     "name": "u_b",
     "type": "double"
    },
    {
     "name": "v_b",
     "type": "double"
    },
    {
     "name": "distance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_heal_apply_options",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "min_tolerance",
     "type": "double"
    },
    {
     "name": "max_tolerance",
     "type": "double"
    },
    {
     "name": "operations",
     "type": "uint32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "fix_solid",
     "type": "int32_t"
    },
    {
     "name": "fix_free_shell",
     "type": "int32_t"
    },
    {
     "name": "fix_free_face",
     "type": "int32_t"
    },
    {
     "name": "fix_chain",
     "type": "int32_t"
    },
    {
     "name": "fix_free_vertex",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_apply_options_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "min_tolerance",
     "type": "double"
    },
    {
     "name": "max_tolerance",
     "type": "double"
    },
    {
     "name": "operations",
     "type": "uint32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "fix_solid",
     "type": "int32_t"
    },
    {
     "name": "fix_free_shell",
     "type": "int32_t"
    },
    {
     "name": "fix_free_face",
     "type": "int32_t"
    },
    {
     "name": "fix_chain",
     "type": "int32_t"
    },
    {
     "name": "fix_free_vertex",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_chain_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_chain_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_chain_status"
  },
  {
   "name": "cgl_heal_check_node_result",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "is_checked",
     "type": "int32_t"
    },
    {
     "name": "is_valid",
     "type": "int32_t"
    },
    {
     "name": "error_flags",
     "type": "uint32_t"
    },
    {
     "name": "warning_flags",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_check_node_result_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "is_checked",
     "type": "int32_t"
    },
    {
     "name": "is_valid",
     "type": "int32_t"
    },
    {
     "name": "error_flags",
     "type": "uint32_t"
    },
    {
     "name": "warning_flags",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_check_options",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "geometric_controls",
     "type": "int32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "exact_method",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_check_options_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "geometric_controls",
     "type": "int32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "exact_method",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_check_result",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "checked_nodes",
     "type": "size_t"
    },
    {
     "name": "error_nodes",
     "type": "size_t"
    },
    {
     "name": "warning_nodes",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_heal_check_result_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "checked_nodes",
     "type": "size_t"
    },
    {
     "name": "error_nodes",
     "type": "size_t"
    },
    {
     "name": "warning_nodes",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_heal_coedge_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_coedge_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_coedge_status"
  },
  {
   "name": "cgl_heal_edge_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_edge_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_edge_status"
  },
  {
   "name": "cgl_heal_face_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_face_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_face_status"
  },
  {
   "name": "cgl_heal_issue",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "context",
     "type": "cgl_node_id_t"
    },
    {
     "name": "evidence",
     "type": "cgl_graph_item_id_t"
    },
    {
     "name": "domain",
     "type": "cgl_heal_issue_domain_t"
    },
    {
     "name": "status_bit",
     "type": "uint32_t"
    },
    {
     "name": "severity",
     "type": "cgl_heal_issue_severity_t"
    }
   ]
  },
  {
   "name": "cgl_heal_issue_domain",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_issue_domain_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_issue_domain"
  },
  {
   "name": "cgl_heal_issue_severity",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_issue_severity_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_issue_severity"
  },
  {
   "name": "cgl_heal_issue_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "context",
     "type": "cgl_node_id_t"
    },
    {
     "name": "evidence",
     "type": "cgl_graph_item_id_t"
    },
    {
     "name": "domain",
     "type": "cgl_heal_issue_domain_t"
    },
    {
     "name": "status_bit",
     "type": "uint32_t"
    },
    {
     "name": "severity",
     "type": "cgl_heal_issue_severity_t"
    }
   ]
  },
  {
   "name": "cgl_heal_operation",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_operation_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_operation"
  },
  {
   "name": "cgl_heal_result",
   "kind": "struct",
   "size": 36,
   "fields": [
    {
     "name": "changed",
     "type": "int32_t"
    },
    {
     "name": "edge_curve_computed",
     "type": "int32_t"
    },
    {
     "name": "edge_curve_committed",
     "type": "int32_t"
    },
    {
     "name": "vertex_status",
     "type": "uint32_t"
    },
    {
     "name": "edge_status",
     "type": "uint32_t"
    },
    {
     "name": "chain_status",
     "type": "uint32_t"
    },
    {
     "name": "face_status",
     "type": "uint32_t"
    },
    {
     "name": "shell_status",
     "type": "uint32_t"
    },
    {
     "name": "solid_status",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_result_t",
   "kind": "struct",
   "size": 36,
   "fields": [
    {
     "name": "changed",
     "type": "int32_t"
    },
    {
     "name": "edge_curve_computed",
     "type": "int32_t"
    },
    {
     "name": "edge_curve_committed",
     "type": "int32_t"
    },
    {
     "name": "vertex_status",
     "type": "uint32_t"
    },
    {
     "name": "edge_status",
     "type": "uint32_t"
    },
    {
     "name": "chain_status",
     "type": "uint32_t"
    },
    {
     "name": "face_status",
     "type": "uint32_t"
    },
    {
     "name": "shell_status",
     "type": "uint32_t"
    },
    {
     "name": "solid_status",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_shell_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_shell_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_shell_status"
  },
  {
   "name": "cgl_heal_solid_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_solid_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_solid_status"
  },
  {
   "name": "cgl_heal_unify_options",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "unify_faces",
     "type": "int32_t"
    },
    {
     "name": "unify_edges",
     "type": "int32_t"
    },
    {
     "name": "concat_bsplines",
     "type": "int32_t"
    },
    {
     "name": "validate_result",
     "type": "int32_t"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "include_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "include_faces_count",
     "type": "size_t"
    },
    {
     "name": "avoid_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "avoid_faces_count",
     "type": "size_t"
    },
    {
     "name": "keep_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "keep_edges_count",
     "type": "size_t"
    },
    {
     "name": "keep_vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "keep_vertices_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_options_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "unify_faces",
     "type": "int32_t"
    },
    {
     "name": "unify_edges",
     "type": "int32_t"
    },
    {
     "name": "concat_bsplines",
     "type": "int32_t"
    },
    {
     "name": "validate_result",
     "type": "int32_t"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "include_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "include_faces_count",
     "type": "size_t"
    },
    {
     "name": "avoid_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "avoid_faces_count",
     "type": "size_t"
    },
    {
     "name": "keep_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "keep_edges_count",
     "type": "size_t"
    },
    {
     "name": "keep_vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "keep_vertices_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_post_commit_failure",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "issue",
     "type": "cgl_heal_unify_post_commit_issue_t"
    },
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_post_commit_failure_t",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "issue",
     "type": "cgl_heal_unify_post_commit_issue_t"
    },
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_post_commit_issue",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_unify_post_commit_issue_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_unify_post_commit_issue"
  },
  {
   "name": "cgl_heal_unify_rejected_pair",
   "kind": "struct",
   "size": 36,
   "fields": [
    {
     "name": "shell",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "second_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "shared_edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "reason",
     "type": "cgl_heal_unify_rejection_reason_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_rejected_pair_t",
   "kind": "struct",
   "size": 36,
   "fields": [
    {
     "name": "shell",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "second_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "shared_edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "reason",
     "type": "cgl_heal_unify_rejection_reason_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_rejection_reason",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_unify_rejection_reason_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_unify_rejection_reason"
  },
  {
   "name": "cgl_heal_unify_result",
   "kind": "struct",
   "size": 28,
   "fields": [
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "topology_candidates",
     "type": "int32_t"
    },
    {
     "name": "geometry_candidates",
     "type": "int32_t"
    },
    {
     "name": "unified_face_pairs",
     "type": "int32_t"
    },
    {
     "name": "rejected_pairs",
     "type": "int32_t"
    },
    {
     "name": "fused_edge_chains",
     "type": "int32_t"
    },
    {
     "name": "has_post_commit_failures",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_unify_result_t",
   "kind": "struct",
   "size": 28,
   "fields": [
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "topology_candidates",
     "type": "int32_t"
    },
    {
     "name": "geometry_candidates",
     "type": "int32_t"
    },
    {
     "name": "unified_face_pairs",
     "type": "int32_t"
    },
    {
     "name": "rejected_pairs",
     "type": "int32_t"
    },
    {
     "name": "fused_edge_chains",
     "type": "int32_t"
    },
    {
     "name": "has_post_commit_failures",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_heal_vertex_status",
   "kind": "enum"
  },
  {
   "name": "cgl_heal_vertex_status_t",
   "kind": "enum",
   "underlying": "enum cgl_heal_vertex_status"
  },
  {
   "name": "cgl_io_brep_ascii_version",
   "kind": "enum"
  },
  {
   "name": "cgl_io_brep_ascii_version_t",
   "kind": "enum",
   "underlying": "enum cgl_io_brep_ascii_version"
  },
  {
   "name": "cgl_io_brep_binary_version",
   "kind": "enum"
  },
  {
   "name": "cgl_io_brep_binary_version_t",
   "kind": "enum",
   "underlying": "enum cgl_io_brep_binary_version"
  },
  {
   "name": "cgl_io_brep_read_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_brep_read_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_brep_write_options",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "binary",
     "type": "int32_t"
    },
    {
     "name": "binary_version",
     "type": "cgl_io_brep_binary_version_t"
    },
    {
     "name": "ascii_version",
     "type": "cgl_io_brep_ascii_version_t"
    },
    {
     "name": "triangles",
     "type": "int32_t"
    },
    {
     "name": "normals",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_brep_write_options_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "binary",
     "type": "int32_t"
    },
    {
     "name": "binary_version",
     "type": "cgl_io_brep_binary_version_t"
    },
    {
     "name": "ascii_version",
     "type": "cgl_io_brep_ascii_version_t"
    },
    {
     "name": "triangles",
     "type": "int32_t"
    },
    {
     "name": "normals",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_gltf_name_format",
   "kind": "enum"
  },
  {
   "name": "cgl_io_gltf_name_format_t",
   "kind": "enum",
   "underlying": "enum cgl_io_gltf_name_format"
  },
  {
   "name": "cgl_io_gltf_read_options",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "single_precision",
     "type": "int32_t"
    },
    {
     "name": "create_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_prefix",
     "type": "const char *"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "memory_limit_mib",
     "type": "int32_t"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    },
    {
     "name": "skip_empty_nodes",
     "type": "int32_t"
    },
    {
     "name": "load_all_scenes",
     "type": "int32_t"
    },
    {
     "name": "use_mesh_name_as_fallback",
     "type": "int32_t"
    },
    {
     "name": "skip_late_data_loading",
     "type": "int32_t"
    },
    {
     "name": "keep_late_data",
     "type": "int32_t"
    },
    {
     "name": "apply_scale",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_gltf_read_options_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "single_precision",
     "type": "int32_t"
    },
    {
     "name": "create_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_prefix",
     "type": "const char *"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "memory_limit_mib",
     "type": "int32_t"
    },
    {
     "name": "parallel",
     "type": "int32_t"
    },
    {
     "name": "skip_empty_nodes",
     "type": "int32_t"
    },
    {
     "name": "load_all_scenes",
     "type": "int32_t"
    },
    {
     "name": "use_mesh_name_as_fallback",
     "type": "int32_t"
    },
    {
     "name": "skip_late_data_loading",
     "type": "int32_t"
    },
    {
     "name": "keep_late_data",
     "type": "int32_t"
    },
    {
     "name": "apply_scale",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_gltf_transform_format",
   "kind": "enum"
  },
  {
   "name": "cgl_io_gltf_transform_format_t",
   "kind": "enum",
   "underlying": "enum cgl_io_gltf_transform_format"
  },
  {
   "name": "cgl_io_gltf_write_options",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "transform_format",
     "type": "cgl_io_gltf_transform_format_t"
    },
    {
     "name": "node_name_format",
     "type": "cgl_io_gltf_name_format_t"
    },
    {
     "name": "mesh_name_format",
     "type": "cgl_io_gltf_name_format_t"
    },
    {
     "name": "force_uv_export",
     "type": "int32_t"
    },
    {
     "name": "embed_textures_in_glb",
     "type": "int32_t"
    },
    {
     "name": "merge_faces",
     "type": "int32_t"
    },
    {
     "name": "split_indices_16",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_gltf_write_options_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "transform_format",
     "type": "cgl_io_gltf_transform_format_t"
    },
    {
     "name": "node_name_format",
     "type": "cgl_io_gltf_name_format_t"
    },
    {
     "name": "mesh_name_format",
     "type": "cgl_io_gltf_name_format_t"
    },
    {
     "name": "force_uv_export",
     "type": "int32_t"
    },
    {
     "name": "embed_textures_in_glb",
     "type": "int32_t"
    },
    {
     "name": "merge_faces",
     "type": "int32_t"
    },
    {
     "name": "split_indices_16",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_iges_brep_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_brep_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_brep_mode"
  },
  {
   "name": "cgl_io_iges_bspline_continuity",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_bspline_continuity_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_bspline_continuity"
  },
  {
   "name": "cgl_io_iges_max_precision_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_max_precision_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_max_precision_mode"
  },
  {
   "name": "cgl_io_iges_plane_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_plane_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_plane_mode"
  },
  {
   "name": "cgl_io_iges_precision_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_precision_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_precision_mode"
  },
  {
   "name": "cgl_io_iges_read_options",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "bspline_continuity",
     "type": "cgl_io_iges_bspline_continuity_t"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_iges_precision_mode_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "max_precision_mode",
     "type": "cgl_io_iges_max_precision_mode_t"
    },
    {
     "name": "max_precision_value",
     "type": "double"
    },
    {
     "name": "same_parameter",
     "type": "int32_t"
    },
    {
     "name": "surface_curve_mode",
     "type": "cgl_io_iges_surface_curve_mode_t"
    },
    {
     "name": "encode_regularity_angle",
     "type": "double"
    },
    {
     "name": "approx_d1",
     "type": "int32_t"
    },
    {
     "name": "faulty_entities",
     "type": "int32_t"
    },
    {
     "name": "only_visible",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_iges_read_options_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "bspline_continuity",
     "type": "cgl_io_iges_bspline_continuity_t"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_iges_precision_mode_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "max_precision_mode",
     "type": "cgl_io_iges_max_precision_mode_t"
    },
    {
     "name": "max_precision_value",
     "type": "double"
    },
    {
     "name": "same_parameter",
     "type": "int32_t"
    },
    {
     "name": "surface_curve_mode",
     "type": "cgl_io_iges_surface_curve_mode_t"
    },
    {
     "name": "encode_regularity_angle",
     "type": "double"
    },
    {
     "name": "approx_d1",
     "type": "int32_t"
    },
    {
     "name": "faulty_entities",
     "type": "int32_t"
    },
    {
     "name": "only_visible",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_iges_surface_curve_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_surface_curve_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_surface_curve_mode"
  },
  {
   "name": "cgl_io_iges_write_options",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "brep_mode",
     "type": "cgl_io_iges_brep_mode_t"
    },
    {
     "name": "convert_surface",
     "type": "int32_t"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "organization",
     "type": "const char *"
    },
    {
     "name": "product_name",
     "type": "const char *"
    },
    {
     "name": "receiver",
     "type": "const char *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_iges_write_precision_mode_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "plane_mode",
     "type": "cgl_io_iges_plane_mode_t"
    },
    {
     "name": "offset_mode",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_iges_write_options_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "brep_mode",
     "type": "cgl_io_iges_brep_mode_t"
    },
    {
     "name": "convert_surface",
     "type": "int32_t"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "organization",
     "type": "const char *"
    },
    {
     "name": "product_name",
     "type": "const char *"
    },
    {
     "name": "receiver",
     "type": "const char *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_iges_write_precision_mode_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "plane_mode",
     "type": "cgl_io_iges_plane_mode_t"
    },
    {
     "name": "offset_mode",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_iges_write_precision_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_iges_write_precision_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_iges_write_precision_mode"
  },
  {
   "name": "cgl_io_obj_read_options",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "single_precision",
     "type": "int32_t"
    },
    {
     "name": "create_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_prefix",
     "type": "const char *"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "memory_limit_mib",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_obj_read_options_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "single_precision",
     "type": "int32_t"
    },
    {
     "name": "create_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_prefix",
     "type": "const char *"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "memory_limit_mib",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_obj_write_options",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_obj_write_options_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_ply_write_options",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "normals",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "tex_coords",
     "type": "int32_t"
    },
    {
     "name": "part_id",
     "type": "int32_t"
    },
    {
     "name": "face_id",
     "type": "int32_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_ply_write_options_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "normals",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "tex_coords",
     "type": "int32_t"
    },
    {
     "name": "part_id",
     "type": "int32_t"
    },
    {
     "name": "face_id",
     "type": "int32_t"
    },
    {
     "name": "comment",
     "type": "const char *"
    },
    {
     "name": "author",
     "type": "const char *"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_step_attribute",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_attribute_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_attribute"
  },
  {
   "name": "cgl_io_step_header_field",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_header_field_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_header_field"
  },
  {
   "name": "cgl_io_step_import_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "target_unit_meters",
     "type": "double"
    },
    {
     "name": "roots",
     "type": "cgl_io_step_roots_t"
    },
    {
     "name": "product_labels",
     "type": "const uint32_t *"
    },
    {
     "name": "product_label_count",
     "type": "size_t"
    },
    {
     "name": "heal",
     "type": "int32_t"
    },
    {
     "name": "attributes",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_import_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "target_unit_meters",
     "type": "double"
    },
    {
     "name": "roots",
     "type": "cgl_io_step_roots_t"
    },
    {
     "name": "product_labels",
     "type": "const uint32_t *"
    },
    {
     "name": "product_label_count",
     "type": "size_t"
    },
    {
     "name": "heal",
     "type": "int32_t"
    },
    {
     "name": "attributes",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_import_result",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outcome",
     "type": "cgl_io_step_outcome_t"
    },
    {
     "name": "root_count",
     "type": "size_t"
    },
    {
     "name": "issue_count",
     "type": "size_t"
    },
    {
     "name": "skipped_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_import_result_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outcome",
     "type": "cgl_io_step_outcome_t"
    },
    {
     "name": "root_count",
     "type": "size_t"
    },
    {
     "name": "issue_count",
     "type": "size_t"
    },
    {
     "name": "skipped_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_issue",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "category",
     "type": "uint32_t"
    },
    {
     "name": "code",
     "type": "uint32_t"
    },
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "related_label",
     "type": "uint32_t"
    },
    {
     "name": "owner",
     "type": "cgl_node_id_t"
    },
    {
     "name": "has_deviation",
     "type": "int32_t"
    },
    {
     "name": "deviation",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_io_step_issue_category",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_issue_category_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_issue_category"
  },
  {
   "name": "cgl_io_step_issue_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "category",
     "type": "uint32_t"
    },
    {
     "name": "code",
     "type": "uint32_t"
    },
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "related_label",
     "type": "uint32_t"
    },
    {
     "name": "owner",
     "type": "cgl_node_id_t"
    },
    {
     "name": "has_deviation",
     "type": "int32_t"
    },
    {
     "name": "deviation",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_io_step_link",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "label",
     "type": "uint32_t"
    },
    {
     "name": "role",
     "type": "cgl_io_step_role_t"
    },
    {
     "name": "state",
     "type": "cgl_io_step_link_state_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_link_state",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_link_state_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_link_state"
  },
  {
   "name": "cgl_io_step_link_t",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "label",
     "type": "uint32_t"
    },
    {
     "name": "role",
     "type": "cgl_io_step_role_t"
    },
    {
     "name": "state",
     "type": "cgl_io_step_link_state_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_outcome",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_outcome_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_outcome"
  },
  {
   "name": "cgl_io_step_reference_direction",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_reference_direction_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_reference_direction"
  },
  {
   "name": "cgl_io_step_role",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_role_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_role"
  },
  {
   "name": "cgl_io_step_root",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "definition",
     "type": "cgl_node_id_t"
    },
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "outcome",
     "type": "cgl_io_step_outcome_t"
    },
    {
     "name": "reversed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_root_t",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "definition",
     "type": "cgl_node_id_t"
    },
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "outcome",
     "type": "cgl_io_step_outcome_t"
    },
    {
     "name": "reversed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_roots",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_roots_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_roots"
  },
  {
   "name": "cgl_io_step_skip_reason",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_skip_reason_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_skip_reason"
  },
  {
   "name": "cgl_io_step_skipped",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "related_label",
     "type": "uint32_t"
    },
    {
     "name": "reason",
     "type": "cgl_io_step_skip_reason_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_skipped_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "source_label",
     "type": "uint32_t"
    },
    {
     "name": "related_label",
     "type": "uint32_t"
    },
    {
     "name": "reason",
     "type": "cgl_io_step_skip_reason_t"
    }
   ]
  },
  {
   "name": "cgl_io_step_angle_unit",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_angle_unit_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_angle_unit"
  },
  {
   "name": "cgl_io_step_assembly_level",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_assembly_level_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_assembly_level"
  },
  {
   "name": "cgl_io_step_length_unit",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_length_unit_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_length_unit"
  },
  {
   "name": "cgl_io_step_model_type",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_model_type_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_model_type"
  },
  {
   "name": "cgl_io_step_product_context",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_product_context_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_product_context"
  },
  {
   "name": "cgl_io_step_read_max_precision",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_read_max_precision_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_read_max_precision"
  },
  {
   "name": "cgl_io_step_read_options",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_step_read_precision_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "max_precision_mode",
     "type": "cgl_io_step_read_max_precision_t"
    },
    {
     "name": "max_precision_value",
     "type": "double"
    },
    {
     "name": "same_parameter",
     "type": "int32_t"
    },
    {
     "name": "surface_curve_mode",
     "type": "cgl_io_step_surface_curve_t"
    },
    {
     "name": "encode_regularity_angle",
     "type": "double"
    },
    {
     "name": "angle_unit",
     "type": "cgl_io_step_angle_unit_t"
    },
    {
     "name": "product_mode",
     "type": "int32_t"
    },
    {
     "name": "product_context",
     "type": "cgl_io_step_product_context_t"
    },
    {
     "name": "shape_repr",
     "type": "cgl_io_step_shape_repr_t"
    },
    {
     "name": "tessellated",
     "type": "cgl_io_step_tessellated_t"
    },
    {
     "name": "assembly_level",
     "type": "cgl_io_step_assembly_level_t"
    },
    {
     "name": "relationship",
     "type": "int32_t"
    },
    {
     "name": "shape_aspect",
     "type": "int32_t"
    },
    {
     "name": "constructive_relation",
     "type": "int32_t"
    },
    {
     "name": "subshape_names",
     "type": "int32_t"
    },
    {
     "name": "nonmanifold",
     "type": "int32_t"
    },
    {
     "name": "ideas",
     "type": "int32_t"
    },
    {
     "name": "all_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_transformation",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "props",
     "type": "int32_t"
    },
    {
     "name": "metadata",
     "type": "int32_t"
    },
    {
     "name": "product_metadata",
     "type": "int32_t"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_step_read_options_t",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_step_read_precision_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "max_precision_mode",
     "type": "cgl_io_step_read_max_precision_t"
    },
    {
     "name": "max_precision_value",
     "type": "double"
    },
    {
     "name": "same_parameter",
     "type": "int32_t"
    },
    {
     "name": "surface_curve_mode",
     "type": "cgl_io_step_surface_curve_t"
    },
    {
     "name": "encode_regularity_angle",
     "type": "double"
    },
    {
     "name": "angle_unit",
     "type": "cgl_io_step_angle_unit_t"
    },
    {
     "name": "product_mode",
     "type": "int32_t"
    },
    {
     "name": "product_context",
     "type": "cgl_io_step_product_context_t"
    },
    {
     "name": "shape_repr",
     "type": "cgl_io_step_shape_repr_t"
    },
    {
     "name": "tessellated",
     "type": "cgl_io_step_tessellated_t"
    },
    {
     "name": "assembly_level",
     "type": "cgl_io_step_assembly_level_t"
    },
    {
     "name": "relationship",
     "type": "int32_t"
    },
    {
     "name": "shape_aspect",
     "type": "int32_t"
    },
    {
     "name": "constructive_relation",
     "type": "int32_t"
    },
    {
     "name": "subshape_names",
     "type": "int32_t"
    },
    {
     "name": "nonmanifold",
     "type": "int32_t"
    },
    {
     "name": "ideas",
     "type": "int32_t"
    },
    {
     "name": "all_shapes",
     "type": "int32_t"
    },
    {
     "name": "root_transformation",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "props",
     "type": "int32_t"
    },
    {
     "name": "metadata",
     "type": "int32_t"
    },
    {
     "name": "product_metadata",
     "type": "int32_t"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_step_read_precision",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_read_precision_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_read_precision"
  },
  {
   "name": "cgl_io_step_schema",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_schema_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_schema"
  },
  {
   "name": "cgl_io_step_shape_repr",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_shape_repr_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_shape_repr"
  },
  {
   "name": "cgl_io_step_surface_curve",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_surface_curve_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_surface_curve"
  },
  {
   "name": "cgl_io_step_tessellated",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_tessellated_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_tessellated"
  },
  {
   "name": "cgl_io_step_vertex_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_vertex_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_vertex_mode"
  },
  {
   "name": "cgl_io_step_write_assembly",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_write_assembly_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_write_assembly"
  },
  {
   "name": "cgl_io_step_write_options",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_step_write_precision_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "assembly_mode",
     "type": "cgl_io_step_write_assembly_t"
    },
    {
     "name": "schema",
     "type": "cgl_io_step_schema_t"
    },
    {
     "name": "tessellated",
     "type": "cgl_io_step_tessellated_t"
    },
    {
     "name": "product_name",
     "type": "const char *"
    },
    {
     "name": "surface_curves",
     "type": "int32_t"
    },
    {
     "name": "unit",
     "type": "cgl_io_step_length_unit_t"
    },
    {
     "name": "vertex_mode",
     "type": "cgl_io_step_vertex_mode_t"
    },
    {
     "name": "subshape_names",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "nonmanifold",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "props",
     "type": "int32_t"
    },
    {
     "name": "metadata",
     "type": "int32_t"
    },
    {
     "name": "materials",
     "type": "int32_t"
    },
    {
     "name": "vis_materials",
     "type": "int32_t"
    },
    {
     "name": "model_type",
     "type": "cgl_io_step_model_type_t"
    },
    {
     "name": "clean_duplicates",
     "type": "int32_t"
    },
    {
     "name": "scaling_trsf",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_step_write_options_t",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision_mode",
     "type": "cgl_io_step_write_precision_t"
    },
    {
     "name": "precision_value",
     "type": "double"
    },
    {
     "name": "assembly_mode",
     "type": "cgl_io_step_write_assembly_t"
    },
    {
     "name": "schema",
     "type": "cgl_io_step_schema_t"
    },
    {
     "name": "tessellated",
     "type": "cgl_io_step_tessellated_t"
    },
    {
     "name": "product_name",
     "type": "const char *"
    },
    {
     "name": "surface_curves",
     "type": "int32_t"
    },
    {
     "name": "unit",
     "type": "cgl_io_step_length_unit_t"
    },
    {
     "name": "vertex_mode",
     "type": "cgl_io_step_vertex_mode_t"
    },
    {
     "name": "subshape_names",
     "type": "int32_t"
    },
    {
     "name": "colors",
     "type": "int32_t"
    },
    {
     "name": "nonmanifold",
     "type": "int32_t"
    },
    {
     "name": "names",
     "type": "int32_t"
    },
    {
     "name": "layers",
     "type": "int32_t"
    },
    {
     "name": "props",
     "type": "int32_t"
    },
    {
     "name": "metadata",
     "type": "int32_t"
    },
    {
     "name": "materials",
     "type": "int32_t"
    },
    {
     "name": "vis_materials",
     "type": "int32_t"
    },
    {
     "name": "model_type",
     "type": "cgl_io_step_model_type_t"
    },
    {
     "name": "clean_duplicates",
     "type": "int32_t"
    },
    {
     "name": "scaling_trsf",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_step_write_precision",
   "kind": "enum"
  },
  {
   "name": "cgl_io_step_write_precision_t",
   "kind": "enum",
   "underlying": "enum cgl_io_step_write_precision"
  },
  {
   "name": "cgl_io_stl_read_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "merge_angle_deg",
     "type": "double"
    },
    {
     "name": "one_face_per_triangle",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_stl_read_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "merge_angle_deg",
     "type": "double"
    },
    {
     "name": "one_face_per_triangle",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_stl_write_options",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "ascii",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_stl_write_options_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "ascii",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_vrml_read_options",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_vrml_read_options_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "length_unit_m",
     "type": "double"
    },
    {
     "name": "file_length_unit_m",
     "type": "double"
    },
    {
     "name": "system_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "file_up_axis",
     "type": "cgl_de_up_axis_t"
    },
    {
     "name": "fill_incomplete",
     "type": "int32_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_vrml_representation",
   "kind": "enum"
  },
  {
   "name": "cgl_io_vrml_representation_t",
   "kind": "enum",
   "underlying": "enum cgl_io_vrml_representation"
  },
  {
   "name": "cgl_io_vrml_write_options",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "representation",
     "type": "cgl_io_vrml_representation_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_io_vrml_write_options_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "representation",
     "type": "cgl_io_vrml_representation_t"
    },
    {
     "name": "config_text",
     "type": "const char *"
    }
   ]
  },
  {
   "name": "cgl_aabb3",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "min",
     "type": "cgl_point3_t"
    },
    {
     "name": "max",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_aabb3_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "min",
     "type": "cgl_point3_t"
    },
    {
     "name": "max",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_column",
   "kind": "enum"
  },
  {
   "name": "cgl_mesh_column_t",
   "kind": "enum",
   "underlying": "enum cgl_mesh_column"
  },
  {
   "name": "cgl_mesh_edge_instance",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_edge_instance_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_face_range",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_node",
     "type": "uint32_t"
    },
    {
     "name": "node_count",
     "type": "uint32_t"
    },
    {
     "name": "first_triangle",
     "type": "uint32_t"
    },
    {
     "name": "triangle_count",
     "type": "uint32_t"
    },
    {
     "name": "has_normals",
     "type": "int32_t"
    },
    {
     "name": "has_uvs",
     "type": "int32_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_face_range_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_node",
     "type": "uint32_t"
    },
    {
     "name": "node_count",
     "type": "uint32_t"
    },
    {
     "name": "first_triangle",
     "type": "uint32_t"
    },
    {
     "name": "triangle_count",
     "type": "uint32_t"
    },
    {
     "name": "has_normals",
     "type": "int32_t"
    },
    {
     "name": "has_uvs",
     "type": "int32_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_instance",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reversed",
     "type": "int32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_instance_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reversed",
     "type": "int32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_options",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "deflection",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "deflection_interior",
     "type": "double"
    },
    {
     "name": "angle_interior",
     "type": "double"
    },
    {
     "name": "min_size",
     "type": "double"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "relative",
     "type": "int32_t"
    },
    {
     "name": "internal_vertices_mode",
     "type": "int32_t"
    },
    {
     "name": "control_surface_deflection",
     "type": "int32_t"
    },
    {
     "name": "control_surface_deflection_all",
     "type": "int32_t"
    },
    {
     "name": "clean_model",
     "type": "int32_t"
    },
    {
     "name": "adjust_min_size",
     "type": "int32_t"
    },
    {
     "name": "allow_quality_decrease",
     "type": "int32_t"
    },
    {
     "name": "use_bbox",
     "type": "int32_t"
    },
    {
     "name": "bbox",
     "type": "cgl_aabb3_t"
    },
    {
     "name": "deviation_coefficient",
     "type": "double"
    },
    {
     "name": "deviation_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_options_t",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "deflection",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "deflection_interior",
     "type": "double"
    },
    {
     "name": "angle_interior",
     "type": "double"
    },
    {
     "name": "min_size",
     "type": "double"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "relative",
     "type": "int32_t"
    },
    {
     "name": "internal_vertices_mode",
     "type": "int32_t"
    },
    {
     "name": "control_surface_deflection",
     "type": "int32_t"
    },
    {
     "name": "control_surface_deflection_all",
     "type": "int32_t"
    },
    {
     "name": "clean_model",
     "type": "int32_t"
    },
    {
     "name": "adjust_min_size",
     "type": "int32_t"
    },
    {
     "name": "allow_quality_decrease",
     "type": "int32_t"
    },
    {
     "name": "use_bbox",
     "type": "int32_t"
    },
    {
     "name": "bbox",
     "type": "cgl_aabb3_t"
    },
    {
     "name": "deviation_coefficient",
     "type": "double"
    },
    {
     "name": "deviation_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_polygon_range",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_node",
     "type": "uint32_t"
    },
    {
     "name": "node_count",
     "type": "uint32_t"
    },
    {
     "name": "has_parameters",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_polygon_range_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_node",
     "type": "uint32_t"
    },
    {
     "name": "node_count",
     "type": "uint32_t"
    },
    {
     "name": "has_parameters",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_vertex_instance",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_vertex_instance_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "definition",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_mesh_from_buffers_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "nodes",
     "type": "const double *"
    },
    {
     "name": "triangles",
     "type": "const uint32_t *"
    },
    {
     "name": "node_offsets",
     "type": "const uint32_t *"
    },
    {
     "name": "triangle_offsets",
     "type": "const uint32_t *"
    },
    {
     "name": "mesh_count",
     "type": "size_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_mesh_from_buffers_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "nodes",
     "type": "const double *"
    },
    {
     "name": "triangles",
     "type": "const uint32_t *"
    },
    {
     "name": "node_offsets",
     "type": "const uint32_t *"
    },
    {
     "name": "triangle_offsets",
     "type": "const uint32_t *"
    },
    {
     "name": "mesh_count",
     "type": "size_t"
    },
    {
     "name": "deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_brake_formed_options",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "line",
     "type": "cgl_node_id_t"
    },
    {
     "name": "thickness",
     "type": "double"
    },
    {
     "name": "station_widths",
     "type": "const double *"
    },
    {
     "name": "station_width_count",
     "type": "size_t"
    },
    {
     "name": "side",
     "type": "cgl_prim_brake_side_t"
    },
    {
     "name": "join",
     "type": "cgl_topo_wire_offset_2d_join_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_brake_formed_options_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "line",
     "type": "cgl_node_id_t"
    },
    {
     "name": "thickness",
     "type": "double"
    },
    {
     "name": "station_widths",
     "type": "const double *"
    },
    {
     "name": "station_width_count",
     "type": "size_t"
    },
    {
     "name": "side",
     "type": "cgl_prim_brake_side_t"
    },
    {
     "name": "join",
     "type": "cgl_topo_wire_offset_2d_join_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_brake_side",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_brake_side_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_brake_side"
  },
  {
   "name": "cgl_prim_cylindrical_hole_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "kind",
     "type": "cgl_prim_cylindrical_hole_kind_t"
    },
    {
     "name": "p_from",
     "type": "double"
    },
    {
     "name": "p_to",
     "type": "double"
    },
    {
     "name": "length",
     "type": "double"
    },
    {
     "name": "with_control",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_cylindrical_hole_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "kind",
     "type": "cgl_prim_cylindrical_hole_kind_t"
    },
    {
     "name": "p_from",
     "type": "double"
    },
    {
     "name": "p_to",
     "type": "double"
    },
    {
     "name": "length",
     "type": "double"
    },
    {
     "name": "with_control",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_cylindrical_hole_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_cylindrical_hole_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_cylindrical_hole_kind"
  },
  {
   "name": "cgl_prim_draft_prism_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "taper_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_draft_prism_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "taper_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_extrude_until_info",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "target_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "side",
     "type": "cgl_prim_extrude_until_side_t"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "limit",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_extrude_until_info_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "target_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "side",
     "type": "cgl_prim_extrude_until_side_t"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "limit",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_extrude_until_side",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_extrude_until_side_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_extrude_until_side"
  },
  {
   "name": "cgl_prim_face_from_surface_options",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface_id",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_face_from_surface_options_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface_id",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_feat_combine",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_feat_combine_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_feat_combine"
  },
  {
   "name": "cgl_prim_feat_draft_prism_info",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "taper_angle",
     "type": "double"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "until_kind",
     "type": "cgl_prim_until_kind_t"
    },
    {
     "name": "until_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_feat_draft_prism_info_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "taper_angle",
     "type": "double"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "until_kind",
     "type": "cgl_prim_until_kind_t"
    },
    {
     "name": "until_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_feat_prism_info",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "until_kind",
     "type": "cgl_prim_until_kind_t"
    },
    {
     "name": "until_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_feat_prism_info_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "base_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "sketch_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "combine",
     "type": "cgl_prim_feat_combine_t"
    },
    {
     "name": "modify",
     "type": "int32_t"
    },
    {
     "name": "until_kind",
     "type": "cgl_prim_until_kind_t"
    },
    {
     "name": "until_shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "length",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_ruled_surface_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "section_a",
     "type": "cgl_node_id_t"
    },
    {
     "name": "section_b",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_prim_ruled_surface_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "section_a",
     "type": "cgl_node_id_t"
    },
    {
     "name": "section_b",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_prim_until_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_until_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_until_kind"
  },
  {
   "name": "cgl_prim_arc_3pt_info",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "start",
     "type": "cgl_point3_t"
    },
    {
     "name": "via",
     "type": "cgl_point3_t"
    },
    {
     "name": "end",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_prim_arc_3pt_info_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "start",
     "type": "cgl_point3_t"
    },
    {
     "name": "via",
     "type": "cgl_point3_t"
    },
    {
     "name": "end",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_prim_arc_center_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "start_angle",
     "type": "double"
    },
    {
     "name": "end_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_arc_center_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "start_angle",
     "type": "double"
    },
    {
     "name": "end_angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_circle_info",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_circle_info_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_disk_info",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_disk_info_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_ellipse_info",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major",
     "type": "double"
    },
    {
     "name": "minor",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_ellipse_info_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major",
     "type": "double"
    },
    {
     "name": "minor",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_plane_info",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "width",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_plane_info_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "width",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_spline_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_spline_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree_min",
     "type": "int32_t"
    },
    {
     "name": "degree_max",
     "type": "int32_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_tube_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "outer_radius",
     "type": "double"
    },
    {
     "name": "inner_radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_tube_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "outer_radius",
     "type": "double"
    },
    {
     "name": "inner_radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_constrained_edge_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "use_parameter_range",
     "type": "int32_t"
    },
    {
     "name": "first_parameter",
     "type": "double"
    },
    {
     "name": "last_parameter",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_constrained_edge_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "use_parameter_range",
     "type": "int32_t"
    },
    {
     "name": "first_parameter",
     "type": "double"
    },
    {
     "name": "last_parameter",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_fillet_2d_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_fillet_2d_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "radius",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_full_round_2d_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "search_steps",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_full_round_2d_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "search_steps",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_planar_face_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_prim_planar_face_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_prim_polyline_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_polyline_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_box_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "dx",
     "type": "double"
    },
    {
     "name": "dy",
     "type": "double"
    },
    {
     "name": "dz",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_box_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "dx",
     "type": "double"
    },
    {
     "name": "dy",
     "type": "double"
    },
    {
     "name": "dz",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_cone_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "base_radius",
     "type": "double"
    },
    {
     "name": "top_radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_cone_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "base_radius",
     "type": "double"
    },
    {
     "name": "top_radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_cylinder_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_cylinder_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_sphere_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "angle1",
     "type": "double"
    },
    {
     "name": "angle2",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_sphere_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "angle1",
     "type": "double"
    },
    {
     "name": "angle2",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_torus_info",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    },
    {
     "name": "angle1",
     "type": "double"
    },
    {
     "name": "angle2",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_torus_info_t",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "major_radius",
     "type": "double"
    },
    {
     "name": "minor_radius",
     "type": "double"
    },
    {
     "name": "angle1",
     "type": "double"
    },
    {
     "name": "angle2",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_wedge_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "dx",
     "type": "double"
    },
    {
     "name": "dy",
     "type": "double"
    },
    {
     "name": "dz",
     "type": "double"
    },
    {
     "name": "ltx",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_wedge_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "dx",
     "type": "double"
    },
    {
     "name": "dy",
     "type": "double"
    },
    {
     "name": "dz",
     "type": "double"
    },
    {
     "name": "ltx",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_halfspace_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "reference_point",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_prim_halfspace_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "reference_point",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_prim_loft_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "sections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "section_count",
     "type": "size_t"
    },
    {
     "name": "is_solid",
     "type": "int32_t"
    },
    {
     "name": "ruled",
     "type": "int32_t"
    },
    {
     "name": "pres3d",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_loft_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "sections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "section_count",
     "type": "size_t"
    },
    {
     "name": "is_solid",
     "type": "int32_t"
    },
    {
     "name": "ruled",
     "type": "int32_t"
    },
    {
     "name": "pres3d",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_pipe_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_pipe_mode"
  },
  {
   "name": "cgl_prim_pipe_shell_info",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profiles",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "profile_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_info_t",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profiles",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "profile_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_transition",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_pipe_transition_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_pipe_transition"
  },
  {
   "name": "cgl_prim_prism_info",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_vector3_t"
    },
    {
     "name": "copy",
     "type": "int32_t"
    },
    {
     "name": "canonize",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_prism_info_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "direction",
     "type": "cgl_vector3_t"
    },
    {
     "name": "copy",
     "type": "int32_t"
    },
    {
     "name": "canonize",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_revol_info",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "copy",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_revol_info_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "copy",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_twist_extrusion_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "section_count",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    },
    {
     "name": "ruled",
     "type": "int32_t"
    },
    {
     "name": "pres3d",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_twist_extrusion_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "axis",
     "type": "cgl_axis1_placement_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "section_count",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    },
    {
     "name": "ruled",
     "type": "int32_t"
    },
    {
     "name": "pres3d",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_offset_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_prim_offset_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_prim_offset_mode"
  },
  {
   "name": "cgl_prim_offset_shape_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_offset_mode_t"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_offset_shape_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shape",
     "type": "cgl_node_id_t"
    },
    {
     "name": "offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_offset_mode_t"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_interpolated_law_info",
   "kind": "struct",
   "size": 176,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "parameters",
     "type": "const double *"
    },
    {
     "name": "scales",
     "type": "const double *"
    },
    {
     "name": "sample_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_interpolated_law_info_t",
   "kind": "struct",
   "size": 176,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "parameters",
     "type": "const double *"
    },
    {
     "name": "scales",
     "type": "const double *"
    },
    {
     "name": "sample_count",
     "type": "size_t"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_linear_law_info",
   "kind": "struct",
   "size": 168,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "scale_first",
     "type": "double"
    },
    {
     "name": "scale_last",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_linear_law_info_t",
   "kind": "struct",
   "size": 168,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "spine_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "profile",
     "type": "cgl_node_id_t"
    },
    {
     "name": "scale_first",
     "type": "double"
    },
    {
     "name": "scale_last",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_pipe_mode_t"
    },
    {
     "name": "mode_axis",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "mode_binormal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "transition",
     "type": "cgl_prim_pipe_transition_t"
    },
    {
     "name": "with_contact",
     "type": "int32_t"
    },
    {
     "name": "with_correction",
     "type": "int32_t"
    },
    {
     "name": "make_solid",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_thick_solid_info",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "solid",
     "type": "cgl_node_id_t"
    },
    {
     "name": "closing_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "closing_face_count",
     "type": "size_t"
    },
    {
     "name": "offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_offset_mode_t"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_prim_thick_solid_info_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "solid",
     "type": "cgl_node_id_t"
    },
    {
     "name": "closing_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "closing_face_count",
     "type": "size_t"
    },
    {
     "name": "offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "mode",
     "type": "cgl_prim_offset_mode_t"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_text_font_aspect",
   "kind": "enum"
  },
  {
   "name": "cgl_text_font_aspect_t",
   "kind": "enum",
   "underlying": "enum cgl_text_font_aspect"
  },
  {
   "name": "cgl_text_halign",
   "kind": "enum"
  },
  {
   "name": "cgl_text_halign_t",
   "kind": "enum",
   "underlying": "enum cgl_text_halign"
  },
  {
   "name": "cgl_text_info",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "utf8_text",
     "type": "const char *"
    },
    {
     "name": "font_family",
     "type": "const char *"
    },
    {
     "name": "font_path",
     "type": "const char *"
    },
    {
     "name": "font_aspect",
     "type": "cgl_text_font_aspect_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "horizontal_align",
     "type": "cgl_text_halign_t"
    },
    {
     "name": "vertical_align",
     "type": "cgl_text_valign_t"
    }
   ]
  },
  {
   "name": "cgl_text_info_t",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "placement",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "utf8_text",
     "type": "const char *"
    },
    {
     "name": "font_family",
     "type": "const char *"
    },
    {
     "name": "font_path",
     "type": "const char *"
    },
    {
     "name": "font_aspect",
     "type": "cgl_text_font_aspect_t"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "horizontal_align",
     "type": "cgl_text_halign_t"
    },
    {
     "name": "vertical_align",
     "type": "cgl_text_valign_t"
    }
   ]
  },
  {
   "name": "cgl_text_metrics",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "width",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "left",
     "type": "double"
    },
    {
     "name": "right",
     "type": "double"
    },
    {
     "name": "bottom",
     "type": "double"
    },
    {
     "name": "top",
     "type": "double"
    },
    {
     "name": "ascender",
     "type": "double"
    },
    {
     "name": "descender",
     "type": "double"
    },
    {
     "name": "line_spacing",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_text_metrics_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "width",
     "type": "double"
    },
    {
     "name": "height",
     "type": "double"
    },
    {
     "name": "left",
     "type": "double"
    },
    {
     "name": "right",
     "type": "double"
    },
    {
     "name": "bottom",
     "type": "double"
    },
    {
     "name": "top",
     "type": "double"
    },
    {
     "name": "ascender",
     "type": "double"
    },
    {
     "name": "descender",
     "type": "double"
    },
    {
     "name": "line_spacing",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_text_valign",
   "kind": "enum"
  },
  {
   "name": "cgl_text_valign_t",
   "kind": "enum",
   "underlying": "enum cgl_text_valign"
  },
  {
   "name": "cgl_io_ode_content",
   "kind": "enum"
  },
  {
   "name": "cgl_io_ode_content_t",
   "kind": "enum",
   "underlying": "enum cgl_io_ode_content"
  },
  {
   "name": "cgl_io_ode_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_io_ode_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_io_ode_kind"
  },
  {
   "name": "cgl_io_ode_read_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "content",
     "type": "cgl_io_ode_content_t"
    }
   ]
  },
  {
   "name": "cgl_io_ode_read_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "content",
     "type": "cgl_io_ode_content_t"
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "kind",
     "type": "cgl_io_ode_kind_t"
    },
    {
     "name": "content",
     "type": "cgl_io_ode_content_t"
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "kind",
     "type": "cgl_io_ode_kind_t"
    },
    {
     "name": "content",
     "type": "cgl_io_ode_content_t"
    }
   ]
  },
  {
   "name": "cgl_coedge_view",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edge_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "loop_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "t_min",
     "type": "double"
    },
    {
     "name": "t_max",
     "type": "double"
    },
    {
     "name": "uv_start",
     "type": "cgl_point2_t"
    },
    {
     "name": "uv_end",
     "type": "cgl_point2_t"
    },
    {
     "name": "is_seam",
     "type": "int32_t"
    },
    {
     "name": "is_reversed",
     "type": "int32_t"
    },
    {
     "name": "has_pcurve",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_coedge_view_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edge_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "loop_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "t_min",
     "type": "double"
    },
    {
     "name": "t_max",
     "type": "double"
    },
    {
     "name": "uv_start",
     "type": "cgl_point2_t"
    },
    {
     "name": "uv_end",
     "type": "cgl_point2_t"
    },
    {
     "name": "is_seam",
     "type": "int32_t"
    },
    {
     "name": "is_reversed",
     "type": "int32_t"
    },
    {
     "name": "has_pcurve",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_compound_view",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "child_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_compound_view_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "child_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_edge_view",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "t_min",
     "type": "double"
    },
    {
     "name": "t_max",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "start_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "end_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_count",
     "type": "uint32_t"
    },
    {
     "name": "has_curve",
     "type": "int32_t"
    },
    {
     "name": "is_degenerated",
     "type": "int32_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "is_manifold",
     "type": "int32_t"
    },
    {
     "name": "is_boundary",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_edge_view_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "t_min",
     "type": "double"
    },
    {
     "name": "t_max",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "start_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "end_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_count",
     "type": "uint32_t"
    },
    {
     "name": "has_curve",
     "type": "int32_t"
    },
    {
     "name": "is_degenerated",
     "type": "int32_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "is_manifold",
     "type": "int32_t"
    },
    {
     "name": "is_boundary",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_face_view",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "u_min",
     "type": "double"
    },
    {
     "name": "u_max",
     "type": "double"
    },
    {
     "name": "v_min",
     "type": "double"
    },
    {
     "name": "v_max",
     "type": "double"
    },
    {
     "name": "loop_count",
     "type": "uint32_t"
    },
    {
     "name": "has_surface",
     "type": "int32_t"
    },
    {
     "name": "has_triangulation",
     "type": "int32_t"
    },
    {
     "name": "has_boundary_tolerance",
     "type": "int32_t"
    },
    {
     "name": "boundary_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_face_view_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "u_min",
     "type": "double"
    },
    {
     "name": "u_max",
     "type": "double"
    },
    {
     "name": "v_min",
     "type": "double"
    },
    {
     "name": "v_max",
     "type": "double"
    },
    {
     "name": "loop_count",
     "type": "uint32_t"
    },
    {
     "name": "has_surface",
     "type": "int32_t"
    },
    {
     "name": "has_triangulation",
     "type": "int32_t"
    },
    {
     "name": "has_boundary_tolerance",
     "type": "int32_t"
    },
    {
     "name": "boundary_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_graph_annotated_node",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "annotations",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_annotated_node_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "annotations",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_annotation_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_annotation_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_annotation_kind"
  },
  {
   "name": "cgl_graph_change_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_change_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_change_kind"
  },
  {
   "name": "cgl_graph_color_item",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "key",
     "type": "cgl_supplemental_key_t"
    },
    {
     "name": "value",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_graph_color_item_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "key",
     "type": "cgl_supplemental_key_t"
    },
    {
     "name": "value",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_graph_component_domain",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_component_domain_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_component_domain"
  },
  {
   "name": "cgl_graph_component_info",
   "kind": "struct",
   "size": 52,
   "fields": [
    {
     "name": "component",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "codec",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "schema",
     "type": "uint32_t"
    },
    {
     "name": "domain",
     "type": "cgl_graph_component_domain_t"
    },
    {
     "name": "retention",
     "type": "cgl_graph_component_retention_t"
    },
    {
     "name": "is_editable",
     "type": "int32_t"
    },
    {
     "name": "is_archivable",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_component_info_t",
   "kind": "struct",
   "size": 52,
   "fields": [
    {
     "name": "component",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "codec",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "schema",
     "type": "uint32_t"
    },
    {
     "name": "domain",
     "type": "cgl_graph_component_domain_t"
    },
    {
     "name": "retention",
     "type": "cgl_graph_component_retention_t"
    },
    {
     "name": "is_editable",
     "type": "int32_t"
    },
    {
     "name": "is_archivable",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_component_retention",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_component_retention_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_component_retention"
  },
  {
   "name": "cgl_graph_header_field",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_header_field_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_header_field"
  },
  {
   "name": "cgl_graph_item_domain",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_item_domain_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_item_domain"
  },
  {
   "name": "cgl_graph_item_id",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "domain",
     "type": "cgl_graph_item_domain_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_item_id_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "domain",
     "type": "cgl_graph_item_domain_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_item_uid",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "domain",
     "type": "cgl_graph_item_domain_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_item_uid_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "domain",
     "type": "cgl_graph_item_domain_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_local_id_remap",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "uid",
     "type": "cgl_graph_item_uid_t"
    },
    {
     "name": "local_id",
     "type": "cgl_graph_item_id_t"
    }
   ]
  },
  {
   "name": "cgl_graph_local_id_remap_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "uid",
     "type": "cgl_graph_item_uid_t"
    },
    {
     "name": "local_id",
     "type": "cgl_graph_item_id_t"
    }
   ]
  },
  {
   "name": "cgl_graph_ref_uid",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_ref_uid_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_t",
   "kind": "handle"
  },
  {
   "name": "cgl_graph_revision_t",
   "kind": "handle"
  },
  {
   "name": "cgl_graph_root_change",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "product_uid",
     "type": "cgl_graph_uid_t"
    },
    {
     "name": "is_added",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_root_change_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "product_uid",
     "type": "cgl_graph_uid_t"
    },
    {
     "name": "is_added",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_uid",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_uid_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_usage_link_change",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "link_uid",
     "type": "cgl_graph_uid_t"
    },
    {
     "name": "kind",
     "type": "cgl_graph_change_kind_t"
    }
   ]
  },
  {
   "name": "cgl_graph_usage_link_change_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "link_uid",
     "type": "cgl_graph_uid_t"
    },
    {
     "name": "kind",
     "type": "cgl_graph_change_kind_t"
    }
   ]
  },
  {
   "name": "cgl_loop_view",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "coedge_count",
     "type": "uint32_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_loop_view_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face_of",
     "type": "cgl_node_id_t"
    },
    {
     "name": "coedge_count",
     "type": "uint32_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_node_row",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "kind",
     "type": "cgl_node_kind_t"
    },
    {
     "name": "flags",
     "type": "uint32_t"
    },
    {
     "name": "material",
     "type": "uint32_t"
    },
    {
     "name": "color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_node_row_field",
   "kind": "enum"
  },
  {
   "name": "cgl_node_row_field_t",
   "kind": "enum",
   "underlying": "enum cgl_node_row_field"
  },
  {
   "name": "cgl_node_row_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "kind",
     "type": "cgl_node_kind_t"
    },
    {
     "name": "flags",
     "type": "uint32_t"
    },
    {
     "name": "material",
     "type": "uint32_t"
    },
    {
     "name": "color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_revision_hash",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "words",
     "type": "uint64_t[4]"
    }
   ]
  },
  {
   "name": "cgl_revision_hash_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "words",
     "type": "uint64_t[4]"
    }
   ]
  },
  {
   "name": "cgl_shell_view",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "face_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_shell_view_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "face_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_solid_view",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shell_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_solid_view_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shell_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_product_info",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_product_info_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_topo_ref_view",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "parent",
     "type": "cgl_node_id_t"
    },
    {
     "name": "child",
     "type": "cgl_node_id_t"
    },
    {
     "name": "kind",
     "type": "cgl_ref_kind_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "has_location",
     "type": "int32_t"
    },
    {
     "name": "location",
     "type": "cgl_transform3_t"
    },
    {
     "name": "is_visible",
     "type": "int32_t"
    },
    {
     "name": "is_removed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_ref_view_t",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "parent",
     "type": "cgl_node_id_t"
    },
    {
     "name": "child",
     "type": "cgl_node_id_t"
    },
    {
     "name": "kind",
     "type": "cgl_ref_kind_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "has_location",
     "type": "int32_t"
    },
    {
     "name": "location",
     "type": "cgl_transform3_t"
    },
    {
     "name": "is_visible",
     "type": "int32_t"
    },
    {
     "name": "is_removed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_unit_state",
   "kind": "enum"
  },
  {
   "name": "cgl_unit_state_t",
   "kind": "enum",
   "underlying": "enum cgl_unit_state"
  },
  {
   "name": "cgl_vertex_view",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_vertex_view_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_wire_view",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "edge_use_count",
     "type": "size_t"
    },
    {
     "name": "distinct_edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_wire_view_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    },
    {
     "name": "edge_use_count",
     "type": "size_t"
    },
    {
     "name": "distinct_edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_edge_blend_options",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "chamfer_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "chamfer_face_count",
     "type": "size_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "chamfer_mode",
     "type": "int32_t"
    },
    {
     "name": "chamfer_dist1",
     "type": "double"
    },
    {
     "name": "chamfer_dist2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_edge_blend_options_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "chamfer_faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "chamfer_face_count",
     "type": "size_t"
    },
    {
     "name": "radius",
     "type": "double"
    },
    {
     "name": "chamfer_mode",
     "type": "int32_t"
    },
    {
     "name": "chamfer_dist1",
     "type": "double"
    },
    {
     "name": "chamfer_dist2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_hlr_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_hlr_mode"
  },
  {
   "name": "cgl_topo_hlr_options",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "projection_frame",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "focus",
     "type": "double"
    },
    {
     "name": "include_hidden",
     "type": "int32_t"
    },
    {
     "name": "include_smooth",
     "type": "int32_t"
    },
    {
     "name": "include_outline",
     "type": "int32_t"
    },
    {
     "name": "mode",
     "type": "cgl_topo_hlr_mode_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_options_t",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "projection_frame",
     "type": "cgl_axis3_placement_t"
    },
    {
     "name": "focus",
     "type": "double"
    },
    {
     "name": "include_hidden",
     "type": "int32_t"
    },
    {
     "name": "include_smooth",
     "type": "int32_t"
    },
    {
     "name": "include_outline",
     "type": "int32_t"
    },
    {
     "name": "mode",
     "type": "cgl_topo_hlr_mode_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_result",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "graph",
     "type": "cgl_graph_t *"
    },
    {
     "name": "visible_sharp",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_smooth",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_seam",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_outline",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_sharp",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_smooth",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_seam",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_outline",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_result_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "graph",
     "type": "cgl_graph_t *"
    },
    {
     "name": "visible_sharp",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_smooth",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_seam",
     "type": "cgl_node_id_t"
    },
    {
     "name": "visible_outline",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_sharp",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_smooth",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_seam",
     "type": "cgl_node_id_t"
    },
    {
     "name": "hidden_outline",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_span",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "visibility",
     "type": "cgl_topo_hlr_visibility_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_span_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "towards_observer",
     "type": "cgl_direction3_t"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "ignore_same_domain",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_span_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "towards_observer",
     "type": "cgl_direction3_t"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "ignore_same_domain",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_span_t",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "visibility",
     "type": "cgl_topo_hlr_visibility_t"
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_visibility",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_hlr_visibility_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_hlr_visibility"
  },
  {
   "name": "cgl_topo_sew_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "min_tolerance",
     "type": "double"
    },
    {
     "name": "max_tolerance",
     "type": "double"
    },
    {
     "name": "cutting",
     "type": "int32_t"
    },
    {
     "name": "non_manifold_mode",
     "type": "int32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "face_analysis",
     "type": "int32_t"
    },
    {
     "name": "floating_edges_mode",
     "type": "int32_t"
    },
    {
     "name": "local_tolerances_mode",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_sew_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "min_tolerance",
     "type": "double"
    },
    {
     "name": "max_tolerance",
     "type": "double"
    },
    {
     "name": "cutting",
     "type": "int32_t"
    },
    {
     "name": "non_manifold_mode",
     "type": "int32_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    },
    {
     "name": "face_analysis",
     "type": "int32_t"
    },
    {
     "name": "floating_edges_mode",
     "type": "int32_t"
    },
    {
     "name": "local_tolerances_mode",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_sew_result",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "free_edge_count_before",
     "type": "uint32_t"
    },
    {
     "name": "free_edge_count_after",
     "type": "uint32_t"
    },
    {
     "name": "sewn_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "multiple_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "degenerated_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "deleted_face_count",
     "type": "uint32_t"
    },
    {
     "name": "rejected_by_tolerance_count",
     "type": "uint32_t"
    },
    {
     "name": "same_parameter_failure_count",
     "type": "uint32_t"
    },
    {
     "name": "measurement_failure_count",
     "type": "uint32_t"
    },
    {
     "name": "edit_failure_count",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_sew_result_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "free_edge_count_before",
     "type": "uint32_t"
    },
    {
     "name": "free_edge_count_after",
     "type": "uint32_t"
    },
    {
     "name": "sewn_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "multiple_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "degenerated_edge_count",
     "type": "uint32_t"
    },
    {
     "name": "deleted_face_count",
     "type": "uint32_t"
    },
    {
     "name": "rejected_by_tolerance_count",
     "type": "uint32_t"
    },
    {
     "name": "same_parameter_failure_count",
     "type": "uint32_t"
    },
    {
     "name": "measurement_failure_count",
     "type": "uint32_t"
    },
    {
     "name": "edit_failure_count",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_defeature_options",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "selections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "selection_count",
     "type": "size_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_defeature_options_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "selections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "selection_count",
     "type": "size_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_draft_faces_options",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "face_count",
     "type": "size_t"
    },
    {
     "name": "pull_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "neutral_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "neutral_normal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "keep_inside",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_draft_faces_options_t",
   "kind": "struct",
   "size": 128,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "faces",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "face_count",
     "type": "size_t"
    },
    {
     "name": "pull_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "neutral_point",
     "type": "cgl_point3_t"
    },
    {
     "name": "neutral_normal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "angle",
     "type": "double"
    },
    {
     "name": "keep_inside",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_to_arcs_options",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "source",
     "type": "cgl_node_id_t"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_face_to_arcs_options_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "source",
     "type": "cgl_node_id_t"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_continuity",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_filling_continuity_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_filling_continuity"
  },
  {
   "name": "cgl_topo_filling_options",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "continuity",
     "type": "cgl_topo_filling_continuity_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "point_count_on_curve",
     "type": "int32_t"
    },
    {
     "name": "iteration_count",
     "type": "int32_t"
    },
    {
     "name": "anisotropic",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_options_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "continuity",
     "type": "cgl_topo_filling_continuity_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "point_count_on_curve",
     "type": "int32_t"
    },
    {
     "name": "iteration_count",
     "type": "int32_t"
    },
    {
     "name": "anisotropic",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_patch_edge",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "support_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "continuity",
     "type": "cgl_topo_filling_continuity_t"
    },
    {
     "name": "is_boundary",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_patch_edge_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "support_face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "continuity",
     "type": "cgl_topo_filling_continuity_t"
    },
    {
     "name": "is_boundary",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_patch_options",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_topo_filling_patch_edge_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "point_count_on_curve",
     "type": "int32_t"
    },
    {
     "name": "iteration_count",
     "type": "int32_t"
    },
    {
     "name": "anisotropic",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_filling_patch_options_t",
   "kind": "struct",
   "size": 104,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_topo_filling_patch_edge_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "points",
     "type": "const cgl_point3_t *"
    },
    {
     "name": "point_count",
     "type": "size_t"
    },
    {
     "name": "degree",
     "type": "int32_t"
    },
    {
     "name": "point_count_on_curve",
     "type": "int32_t"
    },
    {
     "name": "iteration_count",
     "type": "int32_t"
    },
    {
     "name": "anisotropic",
     "type": "int32_t"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "angular_tolerance",
     "type": "double"
    },
    {
     "name": "curvature_tolerance",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_offset_features_options",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "selections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "selection_count",
     "type": "size_t"
    },
    {
     "name": "base_offset",
     "type": "double"
    },
    {
     "name": "selection_offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_offset_features_options_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "root",
     "type": "cgl_node_id_t"
    },
    {
     "name": "selections",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "selection_count",
     "type": "size_t"
    },
    {
     "name": "base_offset",
     "type": "double"
    },
    {
     "name": "selection_offset",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "join",
     "type": "cgl_offset_join_type_t"
    },
    {
     "name": "intersection",
     "type": "int32_t"
    },
    {
     "name": "self_intersection",
     "type": "int32_t"
    },
    {
     "name": "remove_internal_edges",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_project_on_face_options",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "source",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "max_distance",
     "type": "double"
    },
    {
     "name": "limit_to_face",
     "type": "int32_t"
    },
    {
     "name": "compute_3d",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_project_on_face_options_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "source",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "tolerance_3d",
     "type": "double"
    },
    {
     "name": "tolerance_2d",
     "type": "double"
    },
    {
     "name": "max_degree",
     "type": "int32_t"
    },
    {
     "name": "max_segments",
     "type": "int32_t"
    },
    {
     "name": "max_distance",
     "type": "double"
    },
    {
     "name": "limit_to_face",
     "type": "int32_t"
    },
    {
     "name": "compute_3d",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_color_rgba",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "r",
     "type": "float"
    },
    {
     "name": "g",
     "type": "float"
    },
    {
     "name": "b",
     "type": "float"
    },
    {
     "name": "a",
     "type": "float"
    }
   ]
  },
  {
   "name": "cgl_color_rgba_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "r",
     "type": "float"
    },
    {
     "name": "g",
     "type": "float"
    },
    {
     "name": "b",
     "type": "float"
    },
    {
     "name": "a",
     "type": "float"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "min",
     "type": "cgl_point3_t"
    },
    {
     "name": "max",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision",
     "type": "cgl_graph_bbox_precision_t"
    },
    {
     "name": "use_mesh",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "precision",
     "type": "cgl_graph_bbox_precision_t"
    },
    {
     "name": "use_mesh",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_precision",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_bbox_precision_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_bbox_precision"
  },
  {
   "name": "cgl_graph_bbox_request",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "has_placement",
     "type": "int32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_request_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "has_placement",
     "type": "int32_t"
    },
    {
     "name": "placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "min",
     "type": "cgl_point3_t"
    },
    {
     "name": "max",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_graph_mass_integral",
   "kind": "enum"
  },
  {
   "name": "cgl_graph_mass_integral_t",
   "kind": "enum",
   "underlying": "enum cgl_graph_mass_integral"
  },
  {
   "name": "cgl_graph_mass_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "integrals",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_mass_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "integrals",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_graph_mass_properties",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "linear_length",
     "type": "double"
    },
    {
     "name": "surface_area",
     "type": "double"
    },
    {
     "name": "volume",
     "type": "double"
    },
    {
     "name": "mass",
     "type": "double"
    },
    {
     "name": "center_of_mass",
     "type": "cgl_point3_t"
    },
    {
     "name": "inertia",
     "type": "double[9]"
    },
    {
     "name": "integration_error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_graph_mass_properties_t",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "linear_length",
     "type": "double"
    },
    {
     "name": "surface_area",
     "type": "double"
    },
    {
     "name": "volume",
     "type": "double"
    },
    {
     "name": "mass",
     "type": "double"
    },
    {
     "name": "center_of_mass",
     "type": "cgl_point3_t"
    },
    {
     "name": "inertia",
     "type": "double[9]"
    },
    {
     "name": "integration_error",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_graph_obb",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "center",
     "type": "cgl_point3_t"
    },
    {
     "name": "x_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "y_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "z_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "x_half_size",
     "type": "double"
    },
    {
     "name": "y_half_size",
     "type": "double"
    },
    {
     "name": "z_half_size",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_graph_obb_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "center",
     "type": "cgl_point3_t"
    },
    {
     "name": "x_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "y_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "z_direction",
     "type": "cgl_direction3_t"
    },
    {
     "name": "x_half_size",
     "type": "double"
    },
    {
     "name": "y_half_size",
     "type": "double"
    },
    {
     "name": "z_half_size",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_material_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "name_len",
     "type": "size_t"
    },
    {
     "name": "has_density",
     "type": "int32_t"
    },
    {
     "name": "density",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_material_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "name_len",
     "type": "size_t"
    },
    {
     "name": "has_density",
     "type": "int32_t"
    },
    {
     "name": "density",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_offset_join_type",
   "kind": "enum"
  },
  {
   "name": "cgl_offset_join_type_t",
   "kind": "enum",
   "underlying": "enum cgl_offset_join_type"
  },
  {
   "name": "cgl_topo_edges_to_wires_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "allow_open",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_edges_to_wires_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    },
    {
     "name": "allow_open",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_branch",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "operand",
     "type": "int32_t"
    },
    {
     "name": "u_sheet",
     "type": "int32_t"
    },
    {
     "name": "v_sheet",
     "type": "int32_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "boundary_state",
     "type": "cgl_topo_point_class_t"
    },
    {
     "name": "boundary_coedge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_branch_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "operand",
     "type": "int32_t"
    },
    {
     "name": "u_sheet",
     "type": "int32_t"
    },
    {
     "name": "v_sheet",
     "type": "int32_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve2d_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "boundary_state",
     "type": "cgl_topo_point_class_t"
    },
    {
     "name": "boundary_coedge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_completion",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_face_intersection_completion_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_face_intersection_completion"
  },
  {
   "name": "cgl_topo_face_intersection_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "arc_tolerance",
     "type": "double"
    },
    {
     "name": "tangent_tolerance",
     "type": "double"
    },
    {
     "name": "parameter_tolerance",
     "type": "double"
    },
    {
     "name": "approximation_tolerance",
     "type": "double"
    },
    {
     "name": "use_geometric_intersection",
     "type": "int32_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    },
    {
     "name": "keep_boundary_contacts",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "arc_tolerance",
     "type": "double"
    },
    {
     "name": "tangent_tolerance",
     "type": "double"
    },
    {
     "name": "parameter_tolerance",
     "type": "double"
    },
    {
     "name": "approximation_tolerance",
     "type": "double"
    },
    {
     "name": "use_geometric_intersection",
     "type": "int32_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    },
    {
     "name": "keep_boundary_contacts",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_result",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "completion",
     "type": "cgl_topo_face_intersection_completion_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "vertex_count",
     "type": "uint64_t"
    },
    {
     "name": "branch_count",
     "type": "uint64_t"
    },
    {
     "name": "segment_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_result_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "completion",
     "type": "cgl_topo_face_intersection_completion_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "vertex_count",
     "type": "uint64_t"
    },
    {
     "name": "branch_count",
     "type": "uint64_t"
    },
    {
     "name": "segment_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_segment",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "first_vertex",
     "type": "int64_t"
    },
    {
     "name": "last_vertex",
     "type": "int64_t"
    },
    {
     "name": "first_branch",
     "type": "int64_t"
    },
    {
     "name": "second_branch",
     "type": "int64_t"
    },
    {
     "name": "split_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_segment_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "first_vertex",
     "type": "int64_t"
    },
    {
     "name": "last_vertex",
     "type": "int64_t"
    },
    {
     "name": "first_branch",
     "type": "int64_t"
    },
    {
     "name": "second_branch",
     "type": "int64_t"
    },
    {
     "name": "split_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_vertex",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_vertex_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_options",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "concat_bsplines",
     "type": "int32_t"
    },
    {
     "name": "validate_result",
     "type": "int32_t"
    },
    {
     "name": "include_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "include_edge_count",
     "type": "size_t"
    },
    {
     "name": "avoid_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "avoid_edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_options_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "tolerance",
     "type": "double"
    },
    {
     "name": "concat_bsplines",
     "type": "int32_t"
    },
    {
     "name": "validate_result",
     "type": "int32_t"
    },
    {
     "name": "include_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "include_edge_count",
     "type": "size_t"
    },
    {
     "name": "avoid_edges",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "avoid_edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_result",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "topology_candidates",
     "type": "int32_t"
    },
    {
     "name": "geometry_candidates",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "attribute_conflicts",
     "type": "uint64_t"
    },
    {
     "name": "fused_edge_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_chain_count",
     "type": "uint64_t"
    },
    {
     "name": "post_commit_failure_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_result_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "is_done",
     "type": "int32_t"
    },
    {
     "name": "topology_candidates",
     "type": "int32_t"
    },
    {
     "name": "geometry_candidates",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "attribute_conflicts",
     "type": "uint64_t"
    },
    {
     "name": "fused_edge_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_chain_count",
     "type": "uint64_t"
    },
    {
     "name": "post_commit_failure_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_post_commit_failure",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "issue",
     "type": "cgl_topo_fuse_post_commit_issue_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_post_commit_failure_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "issue",
     "type": "cgl_topo_fuse_post_commit_issue_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_post_commit_issue",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_fuse_post_commit_issue_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_fuse_post_commit_issue"
  },
  {
   "name": "cgl_topo_fuse_rejected_chain",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "reason",
     "type": "cgl_topo_fuse_rejection_reason_t"
    },
    {
     "name": "edge_count",
     "type": "uint32_t"
    },
    {
     "name": "face_count",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "first_edge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_rejected_chain_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "reason",
     "type": "cgl_topo_fuse_rejection_reason_t"
    },
    {
     "name": "edge_count",
     "type": "uint32_t"
    },
    {
     "name": "face_count",
     "type": "uint32_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "first_edge",
     "type": "cgl_node_id_t"
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_rejection_reason",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_fuse_rejection_reason_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_fuse_rejection_reason"
  },
  {
   "name": "cgl_topo_make_compound_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "children",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "child_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_compound_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "children",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "child_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_compsolid_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "solids",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "solid_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_compsolid_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "solids",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "solid_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_edge_info",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "start_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "end_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_make_edge_info_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "start_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "end_vertex",
     "type": "cgl_node_id_t"
    },
    {
     "name": "curve",
     "type": "cgl_curve_id_t"
    },
    {
     "name": "first",
     "type": "double"
    },
    {
     "name": "last",
     "type": "double"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_from_wires_auto_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_from_wires_auto_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "surface",
     "type": "cgl_surface_id_t"
    },
    {
     "name": "outer_wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "inner_wires",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "inner_wire_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_shell_info",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "faces",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "face_count",
     "type": "size_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_shell_info_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "faces",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "face_count",
     "type": "size_t"
    },
    {
     "name": "is_closed",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_solid_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shells",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "shell_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_solid_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "shells",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "shell_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_vertex_info",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_make_vertex_info_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "tolerance",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_make_wire_info",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_make_wire_info_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "edges",
     "type": "const cgl_oriented_node_t *"
    },
    {
     "name": "edge_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_face_chamfer_2d_options",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "distance1",
     "type": "double"
    },
    {
     "name": "distance2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_face_chamfer_2d_options_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "distance1",
     "type": "double"
    },
    {
     "name": "distance2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_wire_chamfer_2d_options",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "distance1",
     "type": "double"
    },
    {
     "name": "distance2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_wire_chamfer_2d_options_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "vertices",
     "type": "const cgl_node_id_t *"
    },
    {
     "name": "vertex_count",
     "type": "size_t"
    },
    {
     "name": "distance1",
     "type": "double"
    },
    {
     "name": "distance2",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_topo_wire_offset_2d_join",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_wire_offset_2d_join_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_wire_offset_2d_join"
  },
  {
   "name": "cgl_topo_wire_offset_2d_options",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "join",
     "type": "cgl_topo_wire_offset_2d_join_t"
    },
    {
     "name": "open_result",
     "type": "int32_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_wire_offset_2d_options_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "wire",
     "type": "cgl_node_id_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "join",
     "type": "cgl_topo_wire_offset_2d_join_t"
    },
    {
     "name": "open_result",
     "type": "int32_t"
    },
    {
     "name": "approximate",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_composition",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "parent_detection",
     "type": "uint64_t"
    },
    {
     "name": "child_detection",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_composition_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "parent_detection",
     "type": "uint64_t"
    },
    {
     "name": "child_detection",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_detection",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_topo_feature_kind_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "target_node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "feature_node_count",
     "type": "uint64_t"
    },
    {
     "name": "face_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_detection_t",
   "kind": "struct",
   "size": 32,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_topo_feature_kind_t"
    },
    {
     "name": "reserved",
     "type": "uint32_t"
    },
    {
     "name": "target_node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "feature_node_count",
     "type": "uint64_t"
    },
    {
     "name": "face_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_feature_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_feature_kind"
  },
  {
   "name": "cgl_topo_feature_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "kinds",
     "type": "const cgl_topo_feature_kind_t *"
    },
    {
     "name": "kind_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "linear_tolerance",
     "type": "double"
    },
    {
     "name": "kinds",
     "type": "const cgl_topo_feature_kind_t *"
    },
    {
     "name": "kind_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_report",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "status",
     "type": "cgl_topo_feature_status_t"
    },
    {
     "name": "diagnostics",
     "type": "uint32_t"
    },
    {
     "name": "catalog_kind_count",
     "type": "uint64_t"
    },
    {
     "name": "detection_count",
     "type": "uint64_t"
    },
    {
     "name": "composition_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_report_t",
   "kind": "struct",
   "size": 48,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "status",
     "type": "cgl_topo_feature_status_t"
    },
    {
     "name": "diagnostics",
     "type": "uint32_t"
    },
    {
     "name": "catalog_kind_count",
     "type": "uint64_t"
    },
    {
     "name": "detection_count",
     "type": "uint64_t"
    },
    {
     "name": "composition_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_feature_status",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_feature_status_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_feature_status"
  },
  {
   "name": "cgl_pmi_dimension",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "quantity",
     "type": "cgl_pmi_quantity_t"
    },
    {
     "name": "form",
     "type": "cgl_pmi_value_form_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "lower",
     "type": "double"
    },
    {
     "name": "upper",
     "type": "double"
    },
    {
     "name": "scale",
     "type": "double"
    },
    {
     "name": "is_hidden",
     "type": "int32_t"
    },
    {
     "name": "is_locked",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_create_info",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "dimension",
     "type": "cgl_pmi_dimension_t"
    },
    {
     "name": "type",
     "type": "cgl_pmi_dimension_type_t"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "targets",
     "type": "const cgl_pmi_target_input_t *"
    },
    {
     "name": "target_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_create_info_t",
   "kind": "struct",
   "size": 112,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "dimension",
     "type": "cgl_pmi_dimension_t"
    },
    {
     "name": "type",
     "type": "cgl_pmi_dimension_type_t"
    },
    {
     "name": "name",
     "type": "const char *"
    },
    {
     "name": "targets",
     "type": "const cgl_pmi_target_input_t *"
    },
    {
     "name": "target_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_t",
   "kind": "struct",
   "size": 64,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "quantity",
     "type": "cgl_pmi_quantity_t"
    },
    {
     "name": "form",
     "type": "cgl_pmi_value_form_t"
    },
    {
     "name": "value",
     "type": "double"
    },
    {
     "name": "lower",
     "type": "double"
    },
    {
     "name": "upper",
     "type": "double"
    },
    {
     "name": "scale",
     "type": "double"
    },
    {
     "name": "is_hidden",
     "type": "int32_t"
    },
    {
     "name": "is_locked",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_type",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_dimension_type_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_dimension_type"
  },
  {
   "name": "cgl_pmi_geometry_role",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_geometry_role_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_geometry_role"
  },
  {
   "name": "cgl_pmi_id",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_pmi_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_id_t",
   "kind": "struct",
   "size": 8,
   "fields": [
    {
     "name": "kind",
     "type": "cgl_pmi_kind_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_kind"
  },
  {
   "name": "cgl_pmi_quantity",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_quantity_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_quantity"
  },
  {
   "name": "cgl_pmi_target",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "binding",
     "type": "uint32_t"
    },
    {
     "name": "role",
     "type": "cgl_pmi_target_role_t"
    },
    {
     "name": "state",
     "type": "cgl_pmi_target_state_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "domain",
     "type": "cgl_pmi_target_domain_t"
    },
    {
     "name": "geometry",
     "type": "cgl_supplemental_key_t"
    },
    {
     "name": "geometry_role",
     "type": "cgl_pmi_geometry_role_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "frame",
     "type": "cgl_supplemental_key_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_target_domain",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_target_domain_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_target_domain"
  },
  {
   "name": "cgl_pmi_target_input",
   "kind": "struct",
   "size": 176,
   "fields": [
    {
     "name": "target",
     "type": "cgl_pmi_target_t"
    },
    {
     "name": "steps",
     "type": "const cgl_pmi_target_step_t *"
    },
    {
     "name": "step_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_target_input_t",
   "kind": "struct",
   "size": 176,
   "fields": [
    {
     "name": "target",
     "type": "cgl_pmi_target_t"
    },
    {
     "name": "steps",
     "type": "const cgl_pmi_target_step_t *"
    },
    {
     "name": "step_count",
     "type": "size_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_target_role",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_target_role_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_target_role"
  },
  {
   "name": "cgl_pmi_target_state",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_target_state_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_target_state"
  },
  {
   "name": "cgl_pmi_target_step",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_target_step_t",
   "kind": "struct",
   "size": 20,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "index",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_target_t",
   "kind": "struct",
   "size": 160,
   "fields": [
    {
     "name": "binding",
     "type": "uint32_t"
    },
    {
     "name": "role",
     "type": "cgl_pmi_target_role_t"
    },
    {
     "name": "state",
     "type": "cgl_pmi_target_state_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "domain",
     "type": "cgl_pmi_target_domain_t"
    },
    {
     "name": "geometry",
     "type": "cgl_supplemental_key_t"
    },
    {
     "name": "geometry_role",
     "type": "cgl_pmi_geometry_role_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "frame",
     "type": "cgl_supplemental_key_t"
    }
   ]
  },
  {
   "name": "cgl_pmi_value_form",
   "kind": "enum"
  },
  {
   "name": "cgl_pmi_value_form_t",
   "kind": "enum",
   "underlying": "enum cgl_pmi_value_form"
  },
  {
   "name": "cgl_orientation",
   "kind": "enum"
  },
  {
   "name": "cgl_orientation_t",
   "kind": "enum",
   "underlying": "enum cgl_orientation"
  },
  {
   "name": "cgl_oriented_node",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "id",
     "type": "cgl_node_id_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_oriented_node_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "id",
     "type": "cgl_node_id_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_relation_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_relation_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_relation_kind"
  },
  {
   "name": "cgl_topo_axis_hit",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "uv",
     "type": "cgl_point2_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "normal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "has_normal",
     "type": "int32_t"
    },
    {
     "name": "location",
     "type": "cgl_topo_point_class_t"
    }
   ]
  },
  {
   "name": "cgl_topo_axis_hit_t",
   "kind": "struct",
   "size": 88,
   "fields": [
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "uv",
     "type": "cgl_point2_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "normal",
     "type": "cgl_direction3_t"
    },
    {
     "name": "has_normal",
     "type": "int32_t"
    },
    {
     "name": "location",
     "type": "cgl_topo_point_class_t"
    }
   ]
  },
  {
   "name": "cgl_topo_classifier_t",
   "kind": "handle"
  },
  {
   "name": "cgl_topo_distance_completion",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_distance_completion_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_distance_completion"
  },
  {
   "name": "cgl_topo_distance_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "use_bounding_boxes",
     "type": "int32_t"
    },
    {
     "name": "use_solid_containment",
     "type": "int32_t"
    },
    {
     "name": "solution_tolerance",
     "type": "double"
    },
    {
     "name": "source",
     "type": "cgl_topo_geometry_source_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_distance_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "use_bounding_boxes",
     "type": "int32_t"
    },
    {
     "name": "use_solid_containment",
     "type": "int32_t"
    },
    {
     "name": "solution_tolerance",
     "type": "double"
    },
    {
     "name": "source",
     "type": "cgl_topo_geometry_source_t"
    },
    {
     "name": "max_threads",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_distance_request",
   "kind": "struct",
   "size": 208,
   "fields": [
    {
     "name": "first",
     "type": "cgl_node_id_t"
    },
    {
     "name": "second",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_placement",
     "type": "cgl_transform3_t"
    },
    {
     "name": "second_placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_topo_distance_request_t",
   "kind": "struct",
   "size": 208,
   "fields": [
    {
     "name": "first",
     "type": "cgl_node_id_t"
    },
    {
     "name": "second",
     "type": "cgl_node_id_t"
    },
    {
     "name": "first_placement",
     "type": "cgl_transform3_t"
    },
    {
     "name": "second_placement",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_topo_distance_support",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "kind",
     "type": "cgl_topo_support_kind_t"
    },
    {
     "name": "source",
     "type": "cgl_topo_support_source_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "u",
     "type": "double"
    },
    {
     "name": "v",
     "type": "double"
    },
    {
     "name": "has_parameter",
     "type": "int32_t"
    },
    {
     "name": "has_uv",
     "type": "int32_t"
    },
    {
     "name": "mesh_element",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_distance_support_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "point",
     "type": "cgl_point3_t"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "kind",
     "type": "cgl_topo_support_kind_t"
    },
    {
     "name": "source",
     "type": "cgl_topo_support_source_t"
    },
    {
     "name": "parameter",
     "type": "double"
    },
    {
     "name": "u",
     "type": "double"
    },
    {
     "name": "v",
     "type": "double"
    },
    {
     "name": "has_parameter",
     "type": "int32_t"
    },
    {
     "name": "has_uv",
     "type": "int32_t"
    },
    {
     "name": "mesh_element",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_edge_use",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "coedge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "shell_ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "face_ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "loop",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "edge_orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_topo_edge_use_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "edge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face",
     "type": "cgl_node_id_t"
    },
    {
     "name": "coedge",
     "type": "cgl_node_id_t"
    },
    {
     "name": "shell_ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "face_ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "loop",
     "type": "cgl_node_id_t"
    },
    {
     "name": "face_orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "edge_orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_topo_explore_direction",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_explore_direction_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_explore_direction"
  },
  {
   "name": "cgl_topo_explore_info",
   "kind": "struct",
   "size": 168,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "direction",
     "type": "cgl_topo_explore_direction_t"
    },
    {
     "name": "mode",
     "type": "cgl_topo_explore_mode_t"
    },
    {
     "name": "target_kind_mask",
     "type": "uint64_t"
    },
    {
     "name": "prune_kind_mask",
     "type": "uint64_t"
    },
    {
     "name": "emit_pruned",
     "type": "int32_t"
    },
    {
     "name": "include_root",
     "type": "int32_t"
    },
    {
     "name": "max_depth",
     "type": "uint32_t"
    },
    {
     "name": "accumulate_transform",
     "type": "int32_t"
    },
    {
     "name": "accumulate_orientation",
     "type": "int32_t"
    },
    {
     "name": "start_transform",
     "type": "cgl_transform3_t"
    },
    {
     "name": "start_orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_topo_explore_info_t",
   "kind": "struct",
   "size": 168,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "direction",
     "type": "cgl_topo_explore_direction_t"
    },
    {
     "name": "mode",
     "type": "cgl_topo_explore_mode_t"
    },
    {
     "name": "target_kind_mask",
     "type": "uint64_t"
    },
    {
     "name": "prune_kind_mask",
     "type": "uint64_t"
    },
    {
     "name": "emit_pruned",
     "type": "int32_t"
    },
    {
     "name": "include_root",
     "type": "int32_t"
    },
    {
     "name": "max_depth",
     "type": "uint32_t"
    },
    {
     "name": "accumulate_transform",
     "type": "int32_t"
    },
    {
     "name": "accumulate_orientation",
     "type": "int32_t"
    },
    {
     "name": "start_transform",
     "type": "cgl_transform3_t"
    },
    {
     "name": "start_orientation",
     "type": "cgl_orientation_t"
    }
   ]
  },
  {
   "name": "cgl_topo_explore_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_explore_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_explore_mode"
  },
  {
   "name": "cgl_topo_explorer",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "uint64_t[16]"
    }
   ]
  },
  {
   "name": "cgl_topo_explorer_t",
   "kind": "struct",
   "size": 144,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "uint64_t[16]"
    }
   ]
  },
  {
   "name": "cgl_topo_geometry_source",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_geometry_source_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_geometry_source"
  },
  {
   "name": "cgl_topo_link_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_link_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_link_kind"
  },
  {
   "name": "cgl_topo_pair_distance_row",
   "kind": "struct",
   "size": 248,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "has_distance",
     "type": "int32_t"
    },
    {
     "name": "completion",
     "type": "cgl_topo_distance_completion_t"
    },
    {
     "name": "has_solid_intersection",
     "type": "int32_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "first",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "second",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "solution_count",
     "type": "uint64_t"
    },
    {
     "name": "processed_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "skipped_count",
     "type": "uint64_t"
    },
    {
     "name": "unbounded_rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "kernel_failed_count",
     "type": "uint64_t"
    },
    {
     "name": "containment_indeterminate_count",
     "type": "uint64_t"
    },
    {
     "name": "slot_failed",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_pair_distance_row_t",
   "kind": "struct",
   "size": 248,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "has_distance",
     "type": "int32_t"
    },
    {
     "name": "completion",
     "type": "cgl_topo_distance_completion_t"
    },
    {
     "name": "has_solid_intersection",
     "type": "int32_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "first",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "second",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "solution_count",
     "type": "uint64_t"
    },
    {
     "name": "processed_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "skipped_count",
     "type": "uint64_t"
    },
    {
     "name": "unbounded_rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "kernel_failed_count",
     "type": "uint64_t"
    },
    {
     "name": "containment_indeterminate_count",
     "type": "uint64_t"
    },
    {
     "name": "slot_failed",
     "type": "int32_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_topo_point_class",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_point_class_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_point_class"
  },
  {
   "name": "cgl_topo_point_distance_row",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "has_distance",
     "type": "int32_t"
    },
    {
     "name": "completion",
     "type": "cgl_topo_distance_completion_t"
    },
    {
     "name": "slot_failed",
     "type": "int32_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "support",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "solution_count",
     "type": "uint64_t"
    },
    {
     "name": "processed_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "skipped_count",
     "type": "uint64_t"
    },
    {
     "name": "unbounded_rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "kernel_failed_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_point_distance_row_t",
   "kind": "struct",
   "size": 152,
   "fields": [
    {
     "name": "status",
     "type": "cgl_status_t"
    },
    {
     "name": "has_distance",
     "type": "int32_t"
    },
    {
     "name": "completion",
     "type": "cgl_topo_distance_completion_t"
    },
    {
     "name": "slot_failed",
     "type": "int32_t"
    },
    {
     "name": "distance",
     "type": "double"
    },
    {
     "name": "support",
     "type": "cgl_topo_distance_support_t"
    },
    {
     "name": "solution_count",
     "type": "uint64_t"
    },
    {
     "name": "processed_count",
     "type": "uint64_t"
    },
    {
     "name": "rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "skipped_count",
     "type": "uint64_t"
    },
    {
     "name": "unbounded_rejected_count",
     "type": "uint64_t"
    },
    {
     "name": "kernel_failed_count",
     "type": "uint64_t"
    }
   ]
  },
  {
   "name": "cgl_topo_related",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "relation",
     "type": "cgl_relation_kind_t"
    }
   ]
  },
  {
   "name": "cgl_topo_related_t",
   "kind": "struct",
   "size": 12,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "relation",
     "type": "cgl_relation_kind_t"
    }
   ]
  },
  {
   "name": "cgl_topo_step",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "local_transform",
     "type": "cgl_transform3_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "link_kind",
     "type": "cgl_topo_link_kind_t"
    }
   ]
  },
  {
   "name": "cgl_topo_step_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "local_transform",
     "type": "cgl_transform3_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "link_kind",
     "type": "cgl_topo_link_kind_t"
    }
   ]
  },
  {
   "name": "cgl_topo_support_kind",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_support_kind_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_support_kind"
  },
  {
   "name": "cgl_topo_support_source",
   "kind": "enum"
  },
  {
   "name": "cgl_topo_support_source_t",
   "kind": "enum",
   "underlying": "enum cgl_topo_support_source"
  },
  {
   "name": "cgl_topo_visit",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "predecessor",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "depth",
     "type": "uint32_t"
    },
    {
     "name": "link_kind",
     "type": "cgl_topo_link_kind_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_topo_visit_t",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "predecessor",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "depth",
     "type": "uint32_t"
    },
    {
     "name": "link_kind",
     "type": "cgl_topo_link_kind_t"
    },
    {
     "name": "orientation",
     "type": "cgl_orientation_t"
    },
    {
     "name": "reserved",
     "type": "int32_t"
    },
    {
     "name": "transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_graph_guid",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "bytes",
     "type": "uint8_t[16]"
    }
   ]
  },
  {
   "name": "cgl_graph_guid_t",
   "kind": "struct",
   "size": 16,
   "fields": [
    {
     "name": "bytes",
     "type": "uint8_t[16]"
    }
   ]
  },
  {
   "name": "cgl_supplemental_key",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "store_type",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "store",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "allocation",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_supplemental_key_t",
   "kind": "struct",
   "size": 56,
   "fields": [
    {
     "name": "store_type",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "store",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "allocation",
     "type": "cgl_graph_guid_t"
    },
    {
     "name": "kind",
     "type": "uint32_t"
    },
    {
     "name": "counter",
     "type": "uint32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_camera",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "eye",
     "type": "cgl_point3_t"
    },
    {
     "name": "center",
     "type": "cgl_point3_t"
    },
    {
     "name": "up",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_camera_t",
   "kind": "struct",
   "size": 72,
   "fields": [
    {
     "name": "eye",
     "type": "cgl_point3_t"
    },
    {
     "name": "center",
     "type": "cgl_point3_t"
    },
    {
     "name": "up",
     "type": "cgl_vector3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_clip_plane",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "enabled",
     "type": "int32_t"
    },
    {
     "name": "origin",
     "type": "cgl_point3_t"
    },
    {
     "name": "normal",
     "type": "cgl_vector3_t"
    },
    {
     "name": "capping",
     "type": "int32_t"
    },
    {
     "name": "hatch_enabled",
     "type": "int32_t"
    },
    {
     "name": "cap_color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_viz_clip_plane_t",
   "kind": "struct",
   "size": 96,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "enabled",
     "type": "int32_t"
    },
    {
     "name": "origin",
     "type": "cgl_point3_t"
    },
    {
     "name": "normal",
     "type": "cgl_vector3_t"
    },
    {
     "name": "capping",
     "type": "int32_t"
    },
    {
     "name": "hatch_enabled",
     "type": "int32_t"
    },
    {
     "name": "cap_color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_viz_display_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_display_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_display_mode"
  },
  {
   "name": "cgl_viz_driver_options",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "enable_vbo",
     "type": "int32_t"
    },
    {
     "name": "enable_vsync",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_driver_options_t",
   "kind": "struct",
   "size": 24,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "enable_vbo",
     "type": "int32_t"
    },
    {
     "name": "enable_vsync",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_driver_t",
   "kind": "handle"
  },
  {
   "name": "cgl_viz_native_window_t",
   "kind": "alias",
   "underlying": "void *"
  },
  {
   "name": "cgl_viz_pick_action",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_pick_action_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_pick_action"
  },
  {
   "name": "cgl_viz_pick_result",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "selection_mode",
     "type": "cgl_viz_selection_mode_t"
    },
    {
     "name": "usage_transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pick_result_t",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "selection_mode",
     "type": "cgl_viz_selection_mode_t"
    },
    {
     "name": "usage_transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_kind_mask",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_pmi_kind_mask_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_pmi_kind_mask"
  },
  {
   "name": "cgl_viz_pmi_layout_state",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_pmi_layout_state_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_pmi_layout_state"
  },
  {
   "name": "cgl_viz_pmi_linear_layout",
   "kind": "struct",
   "size": 192,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "cgl_viz_pmi_layout_state_t"
    },
    {
     "name": "binding",
     "type": "uint32_t"
    },
    {
     "name": "has_contact",
     "type": "int32_t"
    },
    {
     "name": "first_contact",
     "type": "cgl_point3_t"
    },
    {
     "name": "second_contact",
     "type": "cgl_point3_t"
    },
    {
     "name": "has_plane",
     "type": "int32_t"
    },
    {
     "name": "plane",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "has_text_point",
     "type": "int32_t"
    },
    {
     "name": "text_point",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_linear_layout_t",
   "kind": "struct",
   "size": 192,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "state",
     "type": "cgl_viz_pmi_layout_state_t"
    },
    {
     "name": "binding",
     "type": "uint32_t"
    },
    {
     "name": "has_contact",
     "type": "int32_t"
    },
    {
     "name": "first_contact",
     "type": "cgl_point3_t"
    },
    {
     "name": "second_contact",
     "type": "cgl_point3_t"
    },
    {
     "name": "has_plane",
     "type": "int32_t"
    },
    {
     "name": "plane",
     "type": "cgl_axis2_placement_t"
    },
    {
     "name": "has_text_point",
     "type": "int32_t"
    },
    {
     "name": "text_point",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_options",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "visible_kinds",
     "type": "uint32_t"
    },
    {
     "name": "source_policy",
     "type": "cgl_viz_pmi_source_policy_t"
    },
    {
     "name": "text_height",
     "type": "double"
    },
    {
     "name": "presentation_deflection",
     "type": "double"
    },
    {
     "name": "semantic_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "stored_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "on_top",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_options_t",
   "kind": "struct",
   "size": 80,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "visible_kinds",
     "type": "uint32_t"
    },
    {
     "name": "source_policy",
     "type": "cgl_viz_pmi_source_policy_t"
    },
    {
     "name": "text_height",
     "type": "double"
    },
    {
     "name": "presentation_deflection",
     "type": "double"
    },
    {
     "name": "semantic_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "stored_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "on_top",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_source_policy",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_pmi_source_policy_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_pmi_source_policy"
  },
  {
   "name": "cgl_viz_pmi_t",
   "kind": "handle"
  },
  {
   "name": "cgl_viz_presentable_t",
   "kind": "handle"
  },
  {
   "name": "cgl_viz_projection",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_projection_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_projection"
  },
  {
   "name": "cgl_viz_render_settings",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "msaa_samples",
     "type": "int32_t"
    },
    {
     "name": "show_transparency",
     "type": "int32_t"
    },
    {
     "name": "hover_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "hover_opacity",
     "type": "double"
    },
    {
     "name": "hover_on_top",
     "type": "int32_t"
    },
    {
     "name": "selection_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "selection_opacity",
     "type": "double"
    },
    {
     "name": "selection_on_top",
     "type": "int32_t"
    },
    {
     "name": "default_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "edge_color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_viz_render_settings_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "msaa_samples",
     "type": "int32_t"
    },
    {
     "name": "show_transparency",
     "type": "int32_t"
    },
    {
     "name": "hover_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "hover_opacity",
     "type": "double"
    },
    {
     "name": "hover_on_top",
     "type": "int32_t"
    },
    {
     "name": "selection_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "selection_opacity",
     "type": "double"
    },
    {
     "name": "selection_on_top",
     "type": "int32_t"
    },
    {
     "name": "default_color",
     "type": "cgl_color_rgba_t"
    },
    {
     "name": "edge_color",
     "type": "cgl_color_rgba_t"
    }
   ]
  },
  {
   "name": "cgl_viz_scene_info",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "generation",
     "type": "uint32_t"
    },
    {
     "name": "face_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "face_use_count",
     "type": "uint32_t"
    },
    {
     "name": "edge_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "edge_use_count",
     "type": "uint32_t"
    },
    {
     "name": "vertex_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "vertex_use_count",
     "type": "uint32_t"
    },
    {
     "name": "triangle_count",
     "type": "uint64_t"
    },
    {
     "name": "pmi_byte_count",
     "type": "uint64_t"
    },
    {
     "name": "bounds_min",
     "type": "cgl_point3_t"
    },
    {
     "name": "bounds_max",
     "type": "cgl_point3_t"
    },
    {
     "name": "render_origin",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_scene_info_t",
   "kind": "struct",
   "size": 136,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "generation",
     "type": "uint32_t"
    },
    {
     "name": "face_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "face_use_count",
     "type": "uint32_t"
    },
    {
     "name": "edge_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "edge_use_count",
     "type": "uint32_t"
    },
    {
     "name": "vertex_definition_count",
     "type": "uint32_t"
    },
    {
     "name": "vertex_use_count",
     "type": "uint32_t"
    },
    {
     "name": "triangle_count",
     "type": "uint64_t"
    },
    {
     "name": "pmi_byte_count",
     "type": "uint64_t"
    },
    {
     "name": "bounds_min",
     "type": "cgl_point3_t"
    },
    {
     "name": "bounds_max",
     "type": "cgl_point3_t"
    },
    {
     "name": "render_origin",
     "type": "cgl_point3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_scene_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "generation",
     "type": "uint32_t"
    },
    {
     "name": "include_edges",
     "type": "int32_t"
    },
    {
     "name": "include_vertices",
     "type": "int32_t"
    },
    {
     "name": "include_pmi",
     "type": "int32_t"
    },
    {
     "name": "edge_deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_viz_scene_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "generation",
     "type": "uint32_t"
    },
    {
     "name": "include_edges",
     "type": "int32_t"
    },
    {
     "name": "include_vertices",
     "type": "int32_t"
    },
    {
     "name": "include_pmi",
     "type": "int32_t"
    },
    {
     "name": "edge_deflection",
     "type": "double"
    }
   ]
  },
  {
   "name": "cgl_viz_selected_item",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "selection_mode",
     "type": "cgl_viz_selection_mode_t"
    },
    {
     "name": "usage_transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_selected_item_t",
   "kind": "struct",
   "size": 120,
   "fields": [
    {
     "name": "node",
     "type": "cgl_node_id_t"
    },
    {
     "name": "ref",
     "type": "cgl_ref_id_t"
    },
    {
     "name": "selection_mode",
     "type": "cgl_viz_selection_mode_t"
    },
    {
     "name": "usage_transform",
     "type": "cgl_transform3_t"
    }
   ]
  },
  {
   "name": "cgl_viz_selection_mode",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_selection_mode_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_selection_mode"
  },
  {
   "name": "cgl_viz_shading_model",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_shading_model_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_shading_model"
  },
  {
   "name": "cgl_viz_standard_view",
   "kind": "enum"
  },
  {
   "name": "cgl_viz_standard_view_t",
   "kind": "enum",
   "underlying": "enum cgl_viz_standard_view"
  },
  {
   "name": "cgl_viz_view_options",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "width",
     "type": "int32_t"
    },
    {
     "name": "height",
     "type": "int32_t"
    },
    {
     "name": "native_handle",
     "type": "cgl_viz_native_window_t"
    },
    {
     "name": "offscreen",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_view_options_t",
   "kind": "struct",
   "size": 40,
   "fields": [
    {
     "name": "struct_version",
     "type": "uint32_t"
    },
    {
     "name": "p_next",
     "type": "const void *"
    },
    {
     "name": "width",
     "type": "int32_t"
    },
    {
     "name": "height",
     "type": "int32_t"
    },
    {
     "name": "native_handle",
     "type": "cgl_viz_native_window_t"
    },
    {
     "name": "offscreen",
     "type": "int32_t"
    }
   ]
  },
  {
   "name": "cgl_viz_view_t",
   "kind": "handle"
  },
  {
   "name": "cgl_viz_viewer_t",
   "kind": "handle"
  }
 ],
 "functions": [
  {
   "name": "cgl_abi_version",
   "module": "core",
   "returnType": "uint32_t",
   "params": []
  },
  {
   "name": "cgl_bool_common_tds",
   "module": "bool",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_bool_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_bool_cut_tds",
   "module": "bool",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_bool_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_bool_fuse_tds",
   "module": "bool",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_bool_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_bool_options_init",
   "module": "bool",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_bool_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_bool_section_tds",
   "module": "bool",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_bool_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_bool_split_tds",
   "module": "bool",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_bool_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_coedge_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_coedge_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_compound_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_compound_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_core_admit_modules",
   "module": "core",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_module_admission_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_module_admission_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_core_module_entry",
   "module": "core",
   "returnType": "const cgl_module_descriptor_t *",
   "params": []
  },
  {
   "name": "cgl_core_services",
   "module": "core",
   "returnType": "const cgl_core_services_t *",
   "params": []
  },
  {
   "name": "cgl_curve2d_as_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_bezier_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_bspline_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_circle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_ellipse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_ellipse_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_hyperbola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_hyperbola_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_line",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_line_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_parabola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_parabola_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_as_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_bezier_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_bezier_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arc_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_blend_arc_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_blend_arcs",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_blend_arc_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_blend_arc_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_bspline_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_bspline_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_center_on_curve_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_circle_tangent_center_on_curve_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_fixed_center_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_circle_tangent_fixed_center_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_three_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_circle_tangent_to_three_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circle_tangent_to_two_radius_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_circle_tangent_to_two_radius_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circles_tangent_center_on_curve",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_circle_tangent_center_on_curve_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circles_tangent_fixed_center",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_circle_tangent_fixed_center_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circles_tangent_to_three",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_circle_tangent_to_three_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_circles_tangent_to_two_radius",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_circle_tangent_to_two_radius_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_continuity",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_continuity_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_bezier_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_bspline_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_circle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_circle_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_circle_arc",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_blend_arc_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_ellipse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_ellipse_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_hyperbola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_hyperbola_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_line",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_line_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_offset_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_parabola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_parabola_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_projected",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_projected_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_projected_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_create_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_trimmed_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d0",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d0_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d1",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d1_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d2",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_eval_d2_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_is_closed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_is_periodic",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_kind",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_length",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_through_point_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_line_tangent_through_point_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_to_two_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_line_tangent_to_two_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_line_tangent_with_angle_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_line_tangent_with_angle_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_lines_tangent_through_point",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_line_tangent_through_point_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_line_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_lines_tangent_to_two",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_line_tangent_to_two_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_line_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_lines_tangent_with_angle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve2d_line_tangent_with_angle_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom2d_line_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_offset_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_offset_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_parameter_range",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_project_point",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_projected_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_projected_result_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_projected_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_reverse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_rotated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_scaled",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_subject_from_coedge",
   "module": "geom",
   "returnType": "cgl_curve2d_subject_t",
   "params": [
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve2d_subject_from_curve2d",
   "module": "geom",
   "returnType": "cgl_curve2d_subject_t",
   "params": [
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve2d_support_assess",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_support_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_support_result_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_support_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_translated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve2d_trimmed_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve2d_trimmed_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_airfoil_naca4_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_airfoil_naca4_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_approximated_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_approximated_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_bezier_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_bspline_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_circle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_circle_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_ellipse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_ellipse_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_hyperbola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_hyperbola_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_line",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "cgl_vector3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_parabola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_parabola_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_as_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_bezier_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_bezier_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_bezier_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve_bspline_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_bspline_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_bspline_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve_continuity",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_continuity_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_airfoil_naca4",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_airfoil_naca4_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_approximated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_approximated_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_arc_of_circle_3pt",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_bezier_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_bspline_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_circle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_circle_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_ellipse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_ellipse_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_helix",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_helix_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_hyperbola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_hyperbola_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_interpolated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_interpolated_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_line",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_offset_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_parabola",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_parabola_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_create_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_trimmed_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d0",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d0_many",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "const double *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d0_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d1",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d1_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d2",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_eval_d2_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_extrema_curve",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_curve_extremum_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_extrema_surface",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_surface_extremum_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_helix_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_helix_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_interpolated_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_interpolated_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_is_closed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_is_periodic",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_kind",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_length",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_offset_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_offset_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_parameter_range",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_project_point",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_reverse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_rotated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_scaled",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_subject_from_curve",
   "module": "geom",
   "returnType": "cgl_curve_subject_t",
   "params": [
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve_subject_from_edge",
   "module": "geom",
   "returnType": "cgl_curve_subject_t",
   "params": [
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_curve_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_translated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_curve_trimmed_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_curve_trimmed_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_extensions",
   "module": "de",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const char **",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_id_from_path",
   "module": "de",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const char **",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_ids",
   "module": "de",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char **",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_info_at",
   "module": "de",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_de_format_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_info_by_id",
   "module": "de",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "cgl_de_format_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_format_info_init",
   "module": "de",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_de_format_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_de_report_init",
   "module": "de",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_direction2_angle",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_direction2_t",
     "storage": 0
    },
    {
     "type": "cgl_direction2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_direction2_from_vector",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_direction2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_direction3_angle",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_direction3_cross",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_direction3_dot",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_direction3_from_vector",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_direction3_reversed",
   "module": "geom",
   "returnType": "cgl_direction3_t",
   "params": [
    {
     "type": "cgl_direction3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_direction3_transform",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_edge_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_edge_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_error_last",
   "module": "core",
   "returnType": "const cgl_error_t *",
   "params": []
  },
  {
   "name": "cgl_face_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_face_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_geom_module_entry",
   "module": "geom",
   "returnType": "const cgl_module_descriptor_t *",
   "params": []
  },
  {
   "name": "cgl_graph_annotated_nodes_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_annotated_nodes_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_graph_annotated_node_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_many",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_graph_bbox_request_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_graph_bbox_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_bbox_t *",
     "storage": 1
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_many_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_graph_bbox_request_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_graph_bbox_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_bbox_t *",
     "storage": 1
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_bbox_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_graph_bbox_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_coedge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_color_entries",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_color_rgba_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_color_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_color_rgba_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_color_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_color_rgba_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_color_store_id",
   "module": "topo",
   "returnType": "cgl_graph_guid_t",
   "params": []
  },
  {
   "name": "cgl_graph_color_unset",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_compound_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_compsolid_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_create",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_curves2d_begin",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_curves2d_begin_at",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_curves2d_next_n",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_curve2d_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_curves_begin",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_curves_begin_at",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_curves_next_n",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_descendants_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_kind_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_edge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_face_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_free",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_header_clear",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_header_fields",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_header_list_append",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_header_list_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_header_list_item_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_header_text_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_header_text_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_header_time_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "int64_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_header_time_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    },
    {
     "type": "int64_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_header_unset",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_header_field_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_loop_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_mass_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_graph_mass_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_mass_properties_many",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_graph_mass_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_mass_properties_t *",
     "storage": 1
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_mass_properties_many_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_graph_mass_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_mass_properties_t *",
     "storage": 1
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_material_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_material_info_t *",
     "storage": 1
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_material_nodes",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_material_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_material_info_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_material_unset",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_name_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_name_get_many",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_name_nodes",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_name_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_node_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_from_uid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_uid_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_is_visible",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_kind",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_key_at",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_key_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_nodes",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_node_metadata_unset",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_node_rows",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_node_row_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_uid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_uid_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_node_visibility_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_nodes",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_nodes_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_nodes_begin_at",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_nodes_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_obb_get_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_obb_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_occurrence_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_product_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_ref_from_uid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_ref_uid_t",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_ref_uid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_ref_uid_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_ref_visibility_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_refs",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_refs_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_refs_begin_at",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_refs_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_ref_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_color_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_guid_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_color_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const cgl_supplemental_key_t *",
     "storage": 0
    },
    {
     "type": "cgl_color_rgba_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_color_items",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_guid_t",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_color_item_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_color_owners",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const cgl_supplemental_key_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_item_uid_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "cgl_supplemental_key_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_components",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_component_info_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_copy",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_revision_create",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_revision_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_create",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_revision_diff_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_free",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_graph_revision_diff_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_header_changed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_layers",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_guid_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_local_ids",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_local_id_remap_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_node_uids",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_change_kind_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_uid_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_ref_uids",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_change_kind_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_ref_uid_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_roots",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_root_change_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_supplements",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_guid_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_diff_usage_links",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_diff_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_usage_link_change_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_free",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_graph_revision_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_revision_name_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_item_uid_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_revision_semantic_hash",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "cgl_revision_hash_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_root_products",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_root_products_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_root_products_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_shell_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_solid_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_surfaces_begin",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_surfaces_begin_at",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_surfaces_next_n",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_units_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_unit_state_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_units_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_unit_state_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_graph_vertex_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_graph_wire_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_apply",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_heal_apply_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_apply_options_init",
   "module": "heal",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_heal_apply_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_apply_tds",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_heal_apply_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_result_t *",
     "storage": 1
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_check",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_heal_check_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_check_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_check_issues",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_heal_issue_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_check_node",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_heal_check_node_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_check_options_init",
   "module": "heal",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_heal_check_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_check_tds",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_heal_check_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_check_result_t *",
     "storage": 1
    },
    {
     "type": "cgl_heal_issue_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_unify",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_heal_unify_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_unify_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_unify_faces",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_unify_options_init",
   "module": "heal",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_heal_unify_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_unify_post_commit_failures",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_unify_post_commit_failure_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_heal_unify_rejected_pairs",
   "module": "heal",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_heal_unify_rejected_pair_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_brep_config_text",
   "module": "io_brep",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_brep_read_options_init",
   "module": "io_brep",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_brep_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_brep_read_tds",
   "module": "io_brep",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_brep_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_brep_write_options_init",
   "module": "io_brep",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_brep_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_brep_write_tds",
   "module": "io_brep",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_brep_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_gltf_config_text",
   "module": "io_gltf",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_gltf_read_options_init",
   "module": "io_gltf",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_gltf_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_gltf_read_tds",
   "module": "io_gltf",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_gltf_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_gltf_write_options_init",
   "module": "io_gltf",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_gltf_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_gltf_write_tds",
   "module": "io_gltf",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_gltf_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_iges_config_text",
   "module": "io_iges",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_iges_read_options_init",
   "module": "io_iges",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_iges_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_iges_read_tds",
   "module": "io_iges",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_iges_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_iges_write_options_init",
   "module": "io_iges",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_iges_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_iges_write_tds",
   "module": "io_iges",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_iges_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_obj_config_text",
   "module": "io_obj",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_obj_read_options_init",
   "module": "io_obj",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_obj_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_obj_read_tds",
   "module": "io_obj",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_obj_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_obj_write_options_init",
   "module": "io_obj",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_obj_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_obj_write_tds",
   "module": "io_obj",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_obj_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_read",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_ode_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_io_ode_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_read_memory",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_io_ode_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_io_ode_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_read_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_ode_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_read_patch",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_write",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_ode_write_options_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_memory",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_io_ode_write_options_t *",
     "storage": 0
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_ode_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_patch",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_revision",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_ode_write_options_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_io_ode_write_snapshot",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_revision_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_io_ply_config_text",
   "module": "io_ply",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ply_write_options_init",
   "module": "io_ply",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_ply_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_ply_write_tds",
   "module": "io_ply",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_ply_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_config_text",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_entities",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_entity_nodes",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_io_step_link_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_entity_references",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_io_step_reference_direction_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_entity_types",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const uint32_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_header",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_io_step_header_field_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_import_options_init",
   "module": "io_step",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_step_import_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_import_result_init",
   "module": "io_step",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_step_import_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_issue_code_name",
   "module": "io_step",
   "returnType": "const char *",
   "params": [
    {
     "type": "uint32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_io_step_node_sources",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_io_step_link_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_read",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_import_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_io_step_import_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_read_memory",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_import_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_io_step_import_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_read_memory_tds",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_read_options_init",
   "module": "io_step",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_step_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_read_tds",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_report_issues",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_io_step_issue_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_report_roots",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_io_step_root_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_report_skipped",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_io_step_skipped_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_write_memory_tds",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_write_options_init",
   "module": "io_step",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_step_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_step_write_tds",
   "module": "io_step",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_step_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_config_text",
   "module": "io_stl",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_read_memory_tds",
   "module": "io_stl",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_io_stl_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_read_options_init",
   "module": "io_stl",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_stl_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_read_tds",
   "module": "io_stl",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_stl_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_write_memory_tds",
   "module": "io_stl",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_io_stl_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_write_options_init",
   "module": "io_stl",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_stl_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_stl_write_tds",
   "module": "io_stl",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_stl_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_config_text",
   "module": "io_vrml",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_read_memory_tds",
   "module": "io_vrml",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_io_vrml_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_read_options_init",
   "module": "io_vrml",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_vrml_read_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_read_tds",
   "module": "io_vrml",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_vrml_read_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_write_memory_tds",
   "module": "io_vrml",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_io_vrml_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_write_options_init",
   "module": "io_vrml",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_io_vrml_write_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_io_vrml_write_tds",
   "module": "io_vrml",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    },
    {
     "type": "const cgl_io_vrml_write_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_de_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_iterator_init",
   "module": "core",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_kernel_version",
   "module": "core",
   "returnType": "const char *",
   "params": []
  },
  {
   "name": "cgl_loop_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_loop_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_material_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_material_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_coedges_polygon_on_tri",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    },
    {
     "type": "cgl_mesh_polygon_range_t *",
     "storage": 1
    },
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_edge_instances",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_mesh_edge_instance_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_edges_display_polyline",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    },
    {
     "type": "cgl_mesh_polygon_range_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_edges_polygon3d",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    },
    {
     "type": "cgl_mesh_polygon_range_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_face_instances",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_mesh_instance_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_faces_triangulation",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_status_t *",
     "storage": 1
    },
    {
     "type": "cgl_mesh_face_range_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_from_buffers_options_init",
   "module": "mesh",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_mesh_from_buffers_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_from_buffers_tds",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_mesh_from_buffers_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_generate",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_mesh_options_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_mesh_generate_tds",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_mesh_options_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_mesh_options_init",
   "module": "mesh",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_mesh_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_mesh_vertex_instances",
   "module": "mesh",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_mesh_vertex_instance_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_module_admission_init",
   "module": "core",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_module_admission_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_module_admission_options_init",
   "module": "core",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_module_admission_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_definitions",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_change",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_pmi_dimension_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_create",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_pmi_dimension_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_create_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_pmi_dimension_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "cgl_pmi_dimension_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_pmi_dimension_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_type_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "cgl_pmi_dimension_type_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_dimension_type_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "cgl_pmi_dimension_type_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_pmi_name_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "char *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_name_set",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_pmi_remove",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_pmi_target_add",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_pmi_target_t *",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_target_add_path",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_pmi_target_t *",
     "storage": 0
    },
    {
     "type": "const cgl_pmi_target_step_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_target_path_get",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_pmi_target_step_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_pmi_target_remove",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_pmi_targets",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "cgl_pmi_target_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_point2_distance",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_point2_midpoint",
   "module": "geom",
   "returnType": "cgl_point2_t",
   "params": [
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_point3_distance",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_point3_midpoint",
   "module": "geom",
   "returnType": "cgl_point3_t",
   "params": [
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_point3_translate",
   "module": "geom",
   "returnType": "cgl_point3_t",
   "params": [
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_prim_arc_3pt_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_arc_3pt_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_arc_center_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_arc_center_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_box_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_box_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_brake_formed_options_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_brake_formed_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_circle_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_circle_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_cone_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_cone_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_constrained_edge_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_constrained_edge_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_cylinder_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_cylinder_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_cylindrical_hole_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_cylindrical_hole_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_disk_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_disk_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_draft_prism_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_draft_prism_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_ellipse_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_ellipse_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_extrude_until_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_extrude_until_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_face_from_surface_options_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_face_from_surface_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_feat_draft_prism_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_feat_draft_prism_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_feat_prism_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_feat_prism_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_fillet_2d_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_fillet_2d_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_full_round_2d_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_full_round_2d_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_halfspace_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_halfspace_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_loft_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_loft_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_arc_3pt",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_arc_3pt_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_arc_center",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_arc_center_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_box",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_box_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_box_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_box_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_brake_formed_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_brake_formed_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_circle",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_circle_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_cone",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_cone_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_cone_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_cone_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_constrained_edge_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_constrained_edge_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_cylinder",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_cylinder_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_cylinder_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_cylinder_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_cylindrical_hole_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_cylindrical_hole_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_disk",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_disk_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_disk_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_disk_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_draft_prism_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_draft_prism_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_ellipse",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_ellipse_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_extrude_until_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_extrude_until_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_face_from_surface_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_face_from_surface_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_feat_draft_prism_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_feat_draft_prism_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_feat_prism_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_feat_prism_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_fillet_2d_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_fillet_2d_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_full_round_2d_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_full_round_2d_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_halfspace_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_halfspace_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_loft",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_loft_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_loft_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_loft_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_offset_shape_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_offset_shape_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_pipe_shell_interpolated_law_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_pipe_shell_interpolated_law_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_pipe_shell_linear_law_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_pipe_shell_linear_law_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_pipe_shell_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_pipe_shell_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_pipe_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_pipe_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_planar_face_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_planar_face_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_plane",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_plane_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_plane_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_plane_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_polyline_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_polyline_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_prism",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_prism_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_prism_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_prism_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_revol",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_revol_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_revol_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_revol_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_ruled_surface_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_ruled_surface_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_sphere",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_sphere_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_sphere_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_sphere_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_spline",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_spline_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_thick_solid_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_thick_solid_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_torus",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_torus_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_torus_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_torus_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_tube",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_tube_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_tube_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_tube_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_twist_extrusion_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_twist_extrusion_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_wedge",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_wedge_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_make_wedge_tds",
   "module": "prim",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_prim_wedge_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_module_entry",
   "module": "prim",
   "returnType": "const cgl_module_descriptor_t *",
   "params": []
  },
  {
   "name": "cgl_prim_offset_shape_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_offset_shape_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_pipe_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_pipe_shell_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_interpolated_law_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_pipe_shell_interpolated_law_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_pipe_shell_linear_law_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_pipe_shell_linear_law_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_planar_face_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_planar_face_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_plane_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_plane_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_polyline_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_polyline_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_prism_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_prism_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_revol_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_revol_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_ruled_surface_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_ruled_surface_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_sphere_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_sphere_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_spline_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_spline_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_thick_solid_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_thick_solid_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_torus_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_torus_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_tube_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_tube_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_twist_extrusion_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_twist_extrusion_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_prim_wedge_info_init",
   "module": "prim",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_prim_wedge_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_shell_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_shell_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_advance",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_sketch_solver_t *",
     "storage": 0
    },
    {
     "type": "uint32_t",
     "storage": 0
    },
    {
     "type": "cgl_sketch_solver_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_bindings",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_sketch_solver_t *",
     "storage": 0
    },
    {
     "type": "cgl_sketch_curve_parameter_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "cgl_sketch_curve_span_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_cancel",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_sketch_solver_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_candidate",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_sketch_solver_t *",
     "storage": 0
    },
    {
     "type": "cgl_sketch_entity_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_create",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_sketch_entity_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const double *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const uint8_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const double *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const int32_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_sketch_constraint_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_sketch_curve_parameter_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_sketch_curve_span_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_sketch_solver_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_sketch_solver_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_free",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_sketch_solver_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_options_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_sketch_solver_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_report_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_sketch_solver_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_sketch_solver_residuals",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_sketch_solver_t *",
     "storage": 0
    },
    {
     "type": "cgl_sketch_residual_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_solid_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_solid_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_status_to_string",
   "module": "core",
   "returnType": "const char *",
   "params": [
    {
     "type": "cgl_status_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_surface_approximated_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_approximated_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_area_tds",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_bezier_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_bspline_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_cone",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_conical_surface_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_cylinder",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_cylindrical_surface_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_extrusion",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_plane",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_plane_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_rectangular_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_revolution",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_sphere",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_spherical_surface_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_as_torus",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_geom_toroidal_surface_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_bezier_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_bezier_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_bezier_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_surface_boundary_curves_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_boundary_curves_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_bspline_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_bspline_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_bspline_data",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_surface_continuity",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_continuity_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_approximated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_approximated_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_bezier",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_bezier_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_bspline",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_bspline_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_cone",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_conical_surface_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_cylinder",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_cylindrical_surface_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_extrusion",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_extrusion_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_from_boundary_curves",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_boundary_curves_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_from_curve_grid",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_curve_grid_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_from_point_grid",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_point_grid_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_gordon",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_gordon_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_interpolated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_interpolated_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_offset",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_offset_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_pipe",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_pipe_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_pipe_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_plane",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_plane_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_plate",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_plate_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_plate_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_rectangular_trimmed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_rectangular_trimmed_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_revolution",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_revolution_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_ruled",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_sphere",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_spherical_surface_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_through_sections",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_surface_sections_create_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_create_torus",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_geom_toroidal_surface_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_curve_grid_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_curve_grid_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d0",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d0_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d1",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d1_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_d1_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d2",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_eval_d2_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_subject_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_d2_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_extrema_surface",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_surface_extremum_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_extrusion_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_extrusion_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_gordon_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_gordon_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_interpolated_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_interpolated_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_intersect_curve",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_intersect_surface",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_is_closed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_is_periodic",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_is_u_periodic",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_is_v_periodic",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_kind",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_offset_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_offset_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_parameter_range",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_pipe_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_pipe_result_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_pipe_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_plate_options_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_plate_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_plate_result_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_plate_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_point_grid_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_point_grid_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_project_point",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_rectangular_trimmed_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_rectangular_trimmed_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_reverse",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_revolution_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_revolution_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_rotated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_scaled",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_sections_create_info_init",
   "module": "geom",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_surface_sections_create_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_subject_from_face",
   "module": "geom",
   "returnType": "cgl_surface_subject_t",
   "params": [
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_surface_subject_from_surface",
   "module": "geom",
   "returnType": "cgl_surface_subject_t",
   "params": [
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_surface_transformed",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_surface_translated",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_info_init",
   "module": "text",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_text_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_make_faces",
   "module": "text",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_text_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_make_wires",
   "module": "text",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_text_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_make_wires_tds",
   "module": "text",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_text_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_measure",
   "module": "text",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_text_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_text_metrics_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_text_metrics_init",
   "module": "text",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_text_metrics_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_adjacent_edges",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_adjacent_faces",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_append_document_root",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_axis_intersect_faces",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_topo_axis_hit_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_axis_intersect_faces_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_topo_axis_hit_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_blend_edges",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_edge_blend_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_blend_edges_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_edge_blend_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_children_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_children_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_topo_step_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_classifier_classify",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_topo_classifier_t *",
     "storage": 0
    },
    {
     "type": "const cgl_point3_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_topo_point_class_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_classifier_create",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_transform3_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_classifier_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_classifier_create_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_transform3_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_classifier_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_classifier_free",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_classifier_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_cleanup_removed_refs",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_edge_of",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_face_of",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_has_pcurve",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_has_polygon_on_surface",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_is_reversed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_is_seam",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_orientation",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_seam_pair",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_uv_points",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedge_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_coedge_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_coedges_of_loop",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_common_vertices",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_compound_add_child",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_compound_child_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_compound_remove_child",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_compound_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_compound_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_compsolid_solid_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_curves_to_wire",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_curve_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_defeature_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_defeature_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_defeature_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_defeature_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_distance_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_distance_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_draft_faces_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_draft_faces_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_draft_faces_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_draft_faces_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_blend_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_edge_blend_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_continuity",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_continuity_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_curve_kind",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_end_vertex",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_face_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_find_coedge_on_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_find_coedge_on_face_oriented",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_has_continuity",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_has_curve",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_has_polygon3d",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_is_boundary",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_is_degenerated",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_is_manifold",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_is_seam_on_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_max_continuity",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_continuity_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_same_parameter",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_same_range",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_split",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_start_vertex",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_uses",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_topo_edge_use_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_vertex_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edge_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_edge_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edges_of_wire",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edges_to_wires",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_edges_to_wires_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_edges_to_wires_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_edges_to_wires_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_explore_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_explore_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_explorer_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_explore_info_t *",
     "storage": 0
    },
    {
     "type": "uint64_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_topo_explorer_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_explorer_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_explorer_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_explorer_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_explorer_t *",
     "storage": 1
    },
    {
     "type": "cgl_topo_visit_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_explorer_rebind_workspace",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_explorer_t *",
     "storage": 1
    },
    {
     "type": "uint64_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_add_loops",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_face_chamfer_2d_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_face_chamfer_2d_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_chamfer_2d_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_face_chamfer_2d_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_has_surface",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_has_triangulation",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_branches",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_face_intersection_branch_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_face_intersection_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_result_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_face_intersection_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_segments",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_face_intersection_segment_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_intersection_vertices",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_face_intersection_vertex_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_loop_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_remove_loops",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_face_surface_kind",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_kind_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_to_arcs_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_face_to_arcs_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_to_arcs_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_face_to_arcs_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_uv_bounds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_uv_bounds_restricted",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *const",
     "storage": 1
    },
    {
     "type": "cgl_vector3_t *const",
     "storage": 1
    },
    {
     "type": "cgl_vector3_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_face_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_face_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_faces_of_shell",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_allow_composition",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_kind_t",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_kind_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_feature_catalog_kinds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_kind_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_compositions",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_composition_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_detection_faces",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_detections",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_detection_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_feature_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_recognize",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_feature_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_feature_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_feature_report_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_feature_report_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fillet_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_edge_blend_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_filling_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_filling_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_filling_patch_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_filling_patch_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_fuse_edges_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_fuse_edges_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_chain_edges",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_fused",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_fuse_edges_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_post_commit_failures",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_fuse_post_commit_failure_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_rejected_chains",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_fuse_rejected_chain_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_fuse_edges_result_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_fuse_edges_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_hlr_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_result_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_hlr_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_span_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_hlr_span_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_hlr_spans",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_hlr_span_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_hlr_span_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_intersect_faces",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_face_intersection_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_face_intersection_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_link_product",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_loop_coedge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_loop_face_of",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_loop_is_closed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_loop_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_loop_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_loops_of_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_coedge",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_compound",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_compound_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_compound_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_compound_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_compsolid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_compsolid_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_compsolid_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_compsolid_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_edge",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_edge_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_edge_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_edge_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_face_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_from_wires_auto",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_face_from_wires_auto_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_from_wires_auto_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_face_from_wires_auto_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_face_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_face_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_filling_patch_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_filling_patch_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_filling_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_filling_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_hlr_projection_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_hlr_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_hlr_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_loop",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_node_id_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_offset_features_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_offset_features_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_product",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_product_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_product_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_product_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_shell",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_shell_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_shell_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_shell_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_solid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_solid_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_solid_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_solid_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_vertex",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_vertex_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_vertex_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_vertex_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_wire",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_make_wire_info_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_make_wire_info_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_make_wire_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_mirrored",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_mirrored_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "cgl_direction3_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_module_entry",
   "module": "topo",
   "returnType": "const cgl_module_descriptor_t *",
   "params": []
  },
  {
   "name": "cgl_topo_occurrence_set_child",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_occurrences_of_product",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_offset_features_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_offset_features_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_pair_distances",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_request_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_pair_distance_row_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_pair_distances_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_request_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_pair_distance_row_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_param_range",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_parents_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_parents_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_topo_step_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_point_distances",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_transform3_t *",
     "storage": 0
    },
    {
     "type": "const cgl_point3_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_point_distance_row_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_point_distances_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_transform3_t *",
     "storage": 0
    },
    {
     "type": "const cgl_point3_t *",
     "storage": 0
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_distance_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_point_distance_row_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_product_occurrence_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_project_on_face_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_project_on_face_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_project_on_face_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_project_on_face_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_ref_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "cgl_topo_ref_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_ref_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_ref_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_related_begin",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint64_t",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_related_next_n",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_iterator_t *",
     "storage": 1
    },
    {
     "type": "cgl_topo_related_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_remove",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_remove_occurrence",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_remove_ref",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_remove_subgraph",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_remove_with_replacement",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_replace_coedge_pcurve",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve2d_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_replace_edge_curve",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_curve_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_replace_face_surface",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_surface_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_edge_end_vertex",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_edge_start_vertex",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_param_range",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_ref_location",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_ref_orientation",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_tolerance",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_set_vertex_point",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_sew",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_sew_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_sew_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_sew_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_sew_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_sew_result_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_sew_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_sew_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_topo_sew_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_topo_sew_result_t *",
     "storage": 1
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_shell_add_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_shell_face_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_shell_is_closed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_shell_remove_face",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_shell_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_shell_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_shells_of_solid",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_solid_add_shell",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_orientation_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_solid_remove_shell",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_topo_solid_shell_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_solid_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_solid_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_tolerance",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_transformed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_transformed_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_graph_t **",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_edge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_parameter",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_parameters",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_point",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_point_in_usage",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *const",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *const",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertex_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_vertex_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_vertices_of_edge",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_chamfer_2d_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_wire_chamfer_2d_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_chamfer_2d_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_wire_chamfer_2d_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_distinct_edge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_edge_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_edge_use_count",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_is_closed",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_offset_2d_options_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_topo_wire_offset_2d_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_offset_2d_tds",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_topo_wire_offset_2d_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_order_edges",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_oriented_node_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_topo_wire_view",
   "module": "topo",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_wire_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform2_apply_point",
   "module": "geom",
   "returnType": "cgl_point2_t",
   "params": [
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "cgl_point2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform2_apply_vector",
   "module": "geom",
   "returnType": "cgl_vector2_t",
   "params": [
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform2_compose",
   "module": "geom",
   "returnType": "cgl_transform2_t",
   "params": [
    {
     "type": "cgl_transform2_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform2_identity",
   "module": "geom",
   "returnType": "cgl_transform2_t",
   "params": []
  },
  {
   "name": "cgl_transform2_mirror_axis",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform2_rotation",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform2_scale",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_point2_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_transform2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform2_translation",
   "module": "geom",
   "returnType": "cgl_transform2_t",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform_apply_point",
   "module": "geom",
   "returnType": "cgl_point3_t",
   "params": [
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform_apply_vector",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform_axis3_to_world",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_axis3_placement_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform_compose",
   "module": "geom",
   "returnType": "cgl_transform3_t",
   "params": [
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform_identity",
   "module": "geom",
   "returnType": "cgl_transform3_t",
   "params": []
  },
  {
   "name": "cgl_transform_inverted",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_transform3_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform_rotation",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_axis1_placement_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform_scale",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_point3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_transform_translation",
   "module": "geom",
   "returnType": "cgl_transform3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_transform_world_to_axis2",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_axis2_placement_t",
     "storage": 0
    },
    {
     "type": "cgl_transform3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_vector2_cross",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector2_dot",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector2_magnitude",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector2_normalized",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_vector2_t",
     "storage": 0
    },
    {
     "type": "cgl_vector2_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_vector3_add",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_angle",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "double *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_vector3_cross",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_dot",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_magnitude",
   "module": "geom",
   "returnType": "double",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_normalized",
   "module": "geom",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_vector3_reversed",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_scaled",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_vector3_sub",
   "module": "geom",
   "returnType": "cgl_vector3_t",
   "params": [
    {
     "type": "cgl_vector3_t",
     "storage": 0
    },
    {
     "type": "cgl_vector3_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_version",
   "module": "core",
   "returnType": "void",
   "params": [
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "uint32_t *",
     "storage": 1
    },
    {
     "type": "uint32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_vertex_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_vertex_view_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_clip_plane_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_clip_plane_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_driver_create",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_viz_driver_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_driver_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_driver_free",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_driver_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_driver_options_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_driver_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pick_result_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_pick_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_build_packet",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_pmi_options_t *",
     "storage": 0
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_create",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_viewer_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_pmi_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_pmi_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_free",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_pmi_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_linear_layout_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_pmi_linear_layout_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_options_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_pmi_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_set_options",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_pmi_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_pmi_options_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_solve_linear",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_pmi_id_t",
     "storage": 0
    },
    {
     "type": "cgl_viz_pmi_linear_layout_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_pmi_synchronize",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_pmi_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_clear_override_transforms",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_create",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_viewer_t *",
     "storage": 0
    },
    {
     "type": "cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "cgl_viz_presentable_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_free",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_invalidate",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_set_display_mode",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_display_mode_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_set_override_transform",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "cgl_ref_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_transform3_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_set_shading",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_shading_model_t",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_set_wire_deflection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "double",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_presentable_synchronize",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "int32_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_render_settings_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_render_settings_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_scene_build",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_graph_t *",
     "storage": 0
    },
    {
     "type": "cgl_node_id_t",
     "storage": 0
    },
    {
     "type": "const cgl_viz_scene_options_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_pmi_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_scene_info_t *",
     "storage": 1
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_scene_info_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_scene_info_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_scene_options_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_scene_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_activate_selection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_selection_mode_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_clear_clip_plane",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_clear_selection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_create",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_viewer_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_view_options_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_view_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_display",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_display_pmi",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_pmi_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_dump_image",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "const char *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_erase",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_presentable_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_erase_pmi",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_pmi_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_fit_all",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_fit_selection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_free",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_get_camera",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_camera_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_get_projection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "const cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_projection_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_get_selection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_selected_item_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_options_init",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_view_options_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_orbit_start",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_orbit_update",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_pan",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_pick",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "cgl_viz_pick_action_t",
     "storage": 0
    },
    {
     "type": "cgl_viz_pick_result_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_read_pixels_rgba",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "uint8_t *",
     "storage": 1
    },
    {
     "type": "size_t",
     "storage": 0
    },
    {
     "type": "size_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_redraw",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_resize",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_background",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_color_rgba_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_camera",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_camera_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_clip_plane",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_clip_plane_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_projection",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_projection_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_render_settings",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "const cgl_viz_render_settings_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_set_standard_view",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_standard_view_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_view_unproject",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "cgl_point3_t *",
     "storage": 1
    },
    {
     "type": "cgl_vector3_t *",
     "storage": 1
    }
   ]
  },
  {
   "name": "cgl_viz_view_zoom",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_view_t *",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    },
    {
     "type": "int32_t",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_viewer_create",
   "module": "viz",
   "returnType": "cgl_status_t",
   "params": [
    {
     "type": "cgl_viz_driver_t *",
     "storage": 0
    },
    {
     "type": "cgl_viz_viewer_t **",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_viz_viewer_free",
   "module": "viz",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_viz_viewer_t *",
     "storage": 0
    }
   ]
  },
  {
   "name": "cgl_wire_view_init",
   "module": "topo",
   "returnType": "void",
   "params": [
    {
     "type": "cgl_wire_view_t *",
     "storage": 1
    }
   ]
  }
 ]
};
