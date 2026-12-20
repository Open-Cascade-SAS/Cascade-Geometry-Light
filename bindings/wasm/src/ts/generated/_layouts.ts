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

export interface FieldLayout {
  offset: number;
  size: number;
  type: string;
}

export interface StructLayout {
  size: number;
  align: number;
  fields: Record<string, FieldLayout>;
}

/** wasm32 layout of every C struct, keyed by its tag and typedef names. */
export const STRUCT_LAYOUTS: Record<string, StructLayout> = {
  "cgl_aabb3": {
    size: 48,
    align: 8,
    fields: {
      max: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      min: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_aabb3_t": {
    size: 48,
    align: 8,
    fields: {
      max: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      min: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_axis1_placement_t": {
    size: 48,
    align: 8,
    fields: {
      direction: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      location: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_axis2_placement2d_t": {
    size: 32,
    align: 8,
    fields: {
      location: {
        offset: 0,
        size: 16,
        type: "cgl_point2_t",
      },
      x_dir: {
        offset: 16,
        size: 16,
        type: "cgl_direction2_t",
      },
    },
  },
  "cgl_axis2_placement_t": {
    size: 72,
    align: 8,
    fields: {
      location: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      x_dir: {
        offset: 48,
        size: 24,
        type: "cgl_direction3_t",
      },
      z_dir: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
    },
  },
  "cgl_axis3_placement_t": {
    size: 96,
    align: 8,
    fields: {
      location: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      x_dir: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      y_dir: {
        offset: 48,
        size: 24,
        type: "cgl_direction3_t",
      },
      z_dir: {
        offset: 72,
        size: 24,
        type: "cgl_direction3_t",
      },
    },
  },
  "cgl_bool_options": {
    size: 32,
    align: 8,
    fields: {
      fuzzy_value: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      run_parallel: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      simplify_angular_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      simplify_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_bool_options_t": {
    size: 32,
    align: 8,
    fields: {
      fuzzy_value: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      run_parallel: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      simplify_angular_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      simplify_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_coedge_view": {
    size: 104,
    align: 8,
    fields: {
      edge_of: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_of: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_pcurve: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      is_reversed: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      is_seam: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      loop_of: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 32,
        size: 4,
        type: "cgl_orientation_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      t_max: {
        offset: 48,
        size: 8,
        type: "double",
      },
      t_min: {
        offset: 40,
        size: 8,
        type: "double",
      },
      uv_end: {
        offset: 72,
        size: 16,
        type: "cgl_point2_t",
      },
      uv_start: {
        offset: 56,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_coedge_view_t": {
    size: 104,
    align: 8,
    fields: {
      edge_of: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_of: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_pcurve: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      is_reversed: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      is_seam: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      loop_of: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 32,
        size: 4,
        type: "cgl_orientation_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      t_max: {
        offset: 48,
        size: 8,
        type: "double",
      },
      t_min: {
        offset: 40,
        size: 8,
        type: "double",
      },
      uv_end: {
        offset: 72,
        size: 16,
        type: "cgl_point2_t",
      },
      uv_start: {
        offset: 56,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_color_rgba": {
    size: 16,
    align: 4,
    fields: {
      a: {
        offset: 12,
        size: 4,
        type: "float",
      },
      b: {
        offset: 8,
        size: 4,
        type: "float",
      },
      g: {
        offset: 4,
        size: 4,
        type: "float",
      },
      r: {
        offset: 0,
        size: 4,
        type: "float",
      },
    },
  },
  "cgl_color_rgba_t": {
    size: 16,
    align: 4,
    fields: {
      a: {
        offset: 12,
        size: 4,
        type: "float",
      },
      b: {
        offset: 8,
        size: 4,
        type: "float",
      },
      g: {
        offset: 4,
        size: 4,
        type: "float",
      },
      r: {
        offset: 0,
        size: 4,
        type: "float",
      },
    },
  },
  "cgl_compound_view": {
    size: 12,
    align: 4,
    fields: {
      child_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_compound_view_t": {
    size: 12,
    align: 4,
    fields: {
      child_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_core_services": {
    size: 36,
    align: 4,
    fields: {
      cgl_abi_version: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      clear_error: {
        offset: 24,
        size: 4,
        type: "cgl_module_clear_error_fn",
      },
      core_instance_token: {
        offset: 12,
        size: 4,
        type: "const void *",
      },
      find_module: {
        offset: 32,
        size: 4,
        type: "cgl_module_find_fn",
      },
      native_sdk_id: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      register_module: {
        offset: 28,
        size: 4,
        type: "cgl_module_register_fn",
      },
      set_error: {
        offset: 20,
        size: 4,
        type: "cgl_module_set_error_fn",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_core_services_t": {
    size: 36,
    align: 4,
    fields: {
      cgl_abi_version: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      clear_error: {
        offset: 24,
        size: 4,
        type: "cgl_module_clear_error_fn",
      },
      core_instance_token: {
        offset: 12,
        size: 4,
        type: "const void *",
      },
      find_module: {
        offset: 32,
        size: 4,
        type: "cgl_module_find_fn",
      },
      native_sdk_id: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      register_module: {
        offset: 28,
        size: 4,
        type: "cgl_module_register_fn",
      },
      set_error: {
        offset: 20,
        size: 4,
        type: "cgl_module_set_error_fn",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_bezier": {
    size: 16,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      has_weights: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve2d_bezier_create_info": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point2_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve2d_bezier_create_info_t": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point2_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve2d_bezier_t": {
    size: 16,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      has_weights: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve2d_blend_arc": {
    size: 64,
    align: 8,
    fields: {
      circle: {
        offset: 0,
        size: 40,
        type: "cgl_geom2d_circle_t",
      },
      sense: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      u_first: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_blend_arc_info": {
    size: 48,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      long_arc: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_blend_arc_info_t": {
    size: 48,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      long_arc: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_blend_arc_t": {
    size: 64,
    align: 8,
    fields: {
      circle: {
        offset: 0,
        size: 40,
        type: "cgl_geom2d_circle_t",
      },
      sense: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      u_first: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_bspline": {
    size: 20,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve2d_bspline_create_info": {
    size: 40,
    align: 4,
    fields: {
      degree: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      knots: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
      multiplicities: {
        offset: 24,
        size: 4,
        type: "const int32_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point2_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve2d_bspline_create_info_t": {
    size: 40,
    align: 4,
    fields: {
      degree: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      knots: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
      multiplicities: {
        offset: 24,
        size: 4,
        type: "const int32_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point2_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve2d_bspline_t": {
    size: 20,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve2d_circle_tangent_center_on_curve_info": {
    size: 64,
    align: 8,
    fields: {
      center_curve: {
        offset: 24,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter_a: {
        offset: 32,
        size: 8,
        type: "double",
      },
      initial_parameter_b: {
        offset: 40,
        size: 8,
        type: "double",
      },
      initial_parameter_center: {
        offset: 48,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_center_on_curve_info_t": {
    size: 64,
    align: 8,
    fields: {
      center_curve: {
        offset: 24,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter_a: {
        offset: 32,
        size: 8,
        type: "double",
      },
      initial_parameter_b: {
        offset: 40,
        size: 8,
        type: "double",
      },
      initial_parameter_center: {
        offset: 48,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_fixed_center_info": {
    size: 40,
    align: 8,
    fields: {
      center: {
        offset: 16,
        size: 16,
        type: "cgl_point2_t",
      },
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_fixed_center_info_t": {
    size: 40,
    align: 8,
    fields: {
      center: {
        offset: 16,
        size: 16,
        type: "cgl_point2_t",
      },
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_to_three_info": {
    size: 64,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_c: {
        offset: 24,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter_a: {
        offset: 32,
        size: 8,
        type: "double",
      },
      initial_parameter_b: {
        offset: 40,
        size: 8,
        type: "double",
      },
      initial_parameter_c: {
        offset: 48,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_c: {
        offset: 28,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_to_three_info_t": {
    size: 64,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_c: {
        offset: 24,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter_a: {
        offset: 32,
        size: 8,
        type: "double",
      },
      initial_parameter_b: {
        offset: 40,
        size: 8,
        type: "double",
      },
      initial_parameter_c: {
        offset: 48,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_c: {
        offset: 28,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_to_two_radius_info": {
    size: 40,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_circle_tangent_to_two_radius_info_t": {
    size: 40,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_d1_result": {
    size: 32,
    align: 8,
    fields: {
      d1: {
        offset: 16,
        size: 16,
        type: "cgl_vector2_t",
      },
      point: {
        offset: 0,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_curve2d_d1_result_t": {
    size: 32,
    align: 8,
    fields: {
      d1: {
        offset: 16,
        size: 16,
        type: "cgl_vector2_t",
      },
      point: {
        offset: 0,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_curve2d_d2_result": {
    size: 48,
    align: 8,
    fields: {
      d1: {
        offset: 16,
        size: 16,
        type: "cgl_vector2_t",
      },
      d2: {
        offset: 32,
        size: 16,
        type: "cgl_vector2_t",
      },
      point: {
        offset: 0,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_curve2d_d2_result_t": {
    size: 48,
    align: 8,
    fields: {
      d1: {
        offset: 16,
        size: 16,
        type: "cgl_vector2_t",
      },
      d2: {
        offset: 32,
        size: 16,
        type: "cgl_vector2_t",
      },
      point: {
        offset: 0,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_curve2d_id": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_id_t": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_line_tangent_through_point_info": {
    size: 40,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 16,
        size: 16,
        type: "cgl_point2_t",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_line_tangent_through_point_info_t": {
    size: 40,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 16,
        size: 16,
        type: "cgl_point2_t",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_line_tangent_to_two_info": {
    size: 32,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_line_tangent_to_two_info_t": {
    size: 32,
    align: 8,
    fields: {
      curve_a: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      curve_b: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier_a: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      qualifier_b: {
        offset: 20,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_line_tangent_with_angle_info": {
    size: 80,
    align: 8,
    fields: {
      angle_radians: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter: {
        offset: 64,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      reference_line: {
        offset: 16,
        size: 32,
        type: "cgl_geom2d_line_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 72,
        size: 8,
        type: "double",
      },
      use_initial_parameter: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_curve2d_line_tangent_with_angle_info_t": {
    size: 80,
    align: 8,
    fields: {
      angle_radians: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      initial_parameter: {
        offset: 64,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      qualifier: {
        offset: 12,
        size: 4,
        type: "cgl_curve2d_tangency_qualifier_t",
      },
      reference_line: {
        offset: 16,
        size: 32,
        type: "cgl_geom2d_line_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 72,
        size: 8,
        type: "double",
      },
      use_initial_parameter: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_curve2d_offset_create_info": {
    size: 24,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_offset_create_info_t": {
    size: 24,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_projected_create_info": {
    size: 24,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 12,
        size: 4,
        type: "cgl_surface_id_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_projected_create_info_t": {
    size: 24,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 12,
        size: 4,
        type: "cgl_surface_id_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_projected_result": {
    size: 24,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_projected_result_t": {
    size: 24,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_subject": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_subject_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_support_result": {
    size: 32,
    align: 8,
    fields: {
      distance_bound: {
        offset: 16,
        size: 8,
        type: "double",
      },
      full_period: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      has_bound: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_support_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_support_result_t": {
    size: 32,
    align: 8,
    fields: {
      distance_bound: {
        offset: 16,
        size: 8,
        type: "double",
      },
      full_period: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      has_bound: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_support_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve2d_trimmed_create_info": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      sense: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve2d_trimmed_create_info_t": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      sense: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_airfoil_naca4_info": {
    size: 64,
    align: 8,
    fields: {
      camber_position: {
        offset: 16,
        size: 8,
        type: "double",
      },
      chord_length: {
        offset: 32,
        size: 8,
        type: "double",
      },
      degree_max: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      finite_trailing_edge: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      max_camber: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 40,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      thickness: {
        offset: 24,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_airfoil_naca4_info_t": {
    size: 64,
    align: 8,
    fields: {
      camber_position: {
        offset: 16,
        size: 8,
        type: "double",
      },
      chord_length: {
        offset: 32,
        size: 8,
        type: "double",
      },
      degree_max: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      finite_trailing_edge: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      max_camber: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 40,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      thickness: {
        offset: 24,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_approximated_info": {
    size: 32,
    align: 8,
    fields: {
      degree_max: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_approximated_info_t": {
    size: 32,
    align: 8,
    fields: {
      degree_max: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_bezier": {
    size: 12,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      pole_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve_bezier_create_info": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve_bezier_create_info_t": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve_bezier_t": {
    size: 12,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      pole_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve_bspline": {
    size: 20,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve_bspline_create_info": {
    size: 40,
    align: 4,
    fields: {
      degree: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      knots: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
      multiplicities: {
        offset: 24,
        size: 4,
        type: "const int32_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve_bspline_create_info_t": {
    size: 40,
    align: 4,
    fields: {
      degree: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      knots: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
      multiplicities: {
        offset: 24,
        size: 4,
        type: "const int32_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      weights: {
        offset: 16,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_curve_bspline_t": {
    size: 20,
    align: 4,
    fields: {
      degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_rational: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      knot_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_curve_curve_extremum": {
    size: 72,
    align: 8,
    fields: {
      distance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      param_a: {
        offset: 48,
        size: 8,
        type: "double",
      },
      param_b: {
        offset: 56,
        size: 8,
        type: "double",
      },
      point_a: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      point_b: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_curve_extremum_t": {
    size: 72,
    align: 8,
    fields: {
      distance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      param_a: {
        offset: 48,
        size: 8,
        type: "double",
      },
      param_b: {
        offset: 56,
        size: 8,
        type: "double",
      },
      point_a: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      point_b: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_d1_result": {
    size: 48,
    align: 8,
    fields: {
      d1: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_d1_result_t": {
    size: 48,
    align: 8,
    fields: {
      d1: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_d2_result": {
    size: 72,
    align: 8,
    fields: {
      d1: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      d2: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_d2_result_t": {
    size: 72,
    align: 8,
    fields: {
      d1: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      d2: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_curve_helix_create_info": {
    size: 144,
    align: 8,
    fields: {
      clockwise: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      continuity: {
        offset: 124,
        size: 4,
        type: "cgl_continuity_t",
      },
      end_angle: {
        offset: 88,
        size: 8,
        type: "double",
      },
      max_degree: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      max_spans: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pitch: {
        offset: 96,
        size: 8,
        type: "double",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 104,
        size: 8,
        type: "double",
      },
      start_angle: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 112,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 136,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_helix_create_info_t": {
    size: 144,
    align: 8,
    fields: {
      clockwise: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      continuity: {
        offset: 124,
        size: 4,
        type: "cgl_continuity_t",
      },
      end_angle: {
        offset: 88,
        size: 8,
        type: "double",
      },
      max_degree: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      max_spans: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pitch: {
        offset: 96,
        size: 8,
        type: "double",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 104,
        size: 8,
        type: "double",
      },
      start_angle: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 112,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 136,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_id": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_id_t": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_interpolated_info": {
    size: 32,
    align: 8,
    fields: {
      is_periodic: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_interpolated_info_t": {
    size: 32,
    align: 8,
    fields: {
      is_periodic: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_offset_create_info": {
    size: 48,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      offset: {
        offset: 40,
        size: 8,
        type: "double",
      },
      offset_dir: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_offset_create_info_t": {
    size: 48,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      offset: {
        offset: 40,
        size: 8,
        type: "double",
      },
      offset_dir: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_subject": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_subject_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_curve_surface_extremum": {
    size: 80,
    align: 8,
    fields: {
      curve_param: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      distance: {
        offset: 72,
        size: 8,
        type: "double",
      },
      surface_point: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      surface_u: {
        offset: 56,
        size: 8,
        type: "double",
      },
      surface_v: {
        offset: 64,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_surface_extremum_t": {
    size: 80,
    align: 8,
    fields: {
      curve_param: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      distance: {
        offset: 72,
        size: 8,
        type: "double",
      },
      surface_point: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      surface_u: {
        offset: 56,
        size: 8,
        type: "double",
      },
      surface_v: {
        offset: 64,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_trimmed_create_info": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      sense: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_curve_trimmed_create_info_t": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      sense: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_de_format_info": {
    size: 28,
    align: 4,
    fields: {
      extension_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      id: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      label: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      native_ops: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tds_ops: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_de_format_info_t": {
    size: 28,
    align: 4,
    fields: {
      extension_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      id: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      label: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      native_ops: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tds_ops: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_de_report": {
    size: 20,
    align: 4,
    fields: {
      issue_categories: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      issue_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      outcome: {
        offset: 8,
        size: 4,
        type: "cgl_de_outcome_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_de_report_t": {
    size: 20,
    align: 4,
    fields: {
      issue_categories: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      issue_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      outcome: {
        offset: 8,
        size: 4,
        type: "cgl_de_outcome_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_direction2_t": {
    size: 16,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_direction3_t": {
    size: 24,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
      z: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_edge_view": {
    size: 72,
    align: 8,
    fields: {
      end_vertex: {
        offset: 40,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_count: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      has_curve: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      is_boundary: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      is_closed: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      is_degenerated: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      is_manifold: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start_vertex: {
        offset: 32,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      t_max: {
        offset: 16,
        size: 8,
        type: "double",
      },
      t_min: {
        offset: 8,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_edge_view_t": {
    size: 72,
    align: 8,
    fields: {
      end_vertex: {
        offset: 40,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_count: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      has_curve: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      is_boundary: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      is_closed: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      is_degenerated: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      is_manifold: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start_vertex: {
        offset: 32,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      t_max: {
        offset: 16,
        size: 8,
        type: "double",
      },
      t_min: {
        offset: 8,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_error": {
    size: 12,
    align: 4,
    fields: {
      extended: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      message: {
        offset: 4,
        size: 4,
        type: "const char *",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
    },
  },
  "cgl_error_t": {
    size: 12,
    align: 4,
    fields: {
      extended: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      message: {
        offset: 4,
        size: 4,
        type: "const char *",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
    },
  },
  "cgl_face_view": {
    size: 64,
    align: 8,
    fields: {
      boundary_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      has_boundary_tolerance: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      has_surface: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      has_triangulation: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      loop_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_max: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_min: {
        offset: 8,
        size: 8,
        type: "double",
      },
      v_max: {
        offset: 32,
        size: 8,
        type: "double",
      },
      v_min: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_face_view_t": {
    size: 64,
    align: 8,
    fields: {
      boundary_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      has_boundary_tolerance: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      has_surface: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      has_triangulation: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      loop_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_max: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_min: {
        offset: 8,
        size: 8,
        type: "double",
      },
      v_max: {
        offset: 32,
        size: 8,
        type: "double",
      },
      v_min: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom2d_circle_t": {
    size: 40,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 32,
        type: "cgl_axis2_placement2d_t",
      },
      radius: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom2d_ellipse_t": {
    size: 48,
    align: 8,
    fields: {
      major_radius: {
        offset: 32,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 40,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 32,
        type: "cgl_axis2_placement2d_t",
      },
    },
  },
  "cgl_geom2d_hyperbola_t": {
    size: 48,
    align: 8,
    fields: {
      major_radius: {
        offset: 32,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 40,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 32,
        type: "cgl_axis2_placement2d_t",
      },
    },
  },
  "cgl_geom2d_line_t": {
    size: 32,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 32,
        type: "cgl_axis2_placement2d_t",
      },
    },
  },
  "cgl_geom2d_parabola_t": {
    size: 40,
    align: 8,
    fields: {
      focal_length: {
        offset: 32,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 32,
        type: "cgl_axis2_placement2d_t",
      },
    },
  },
  "cgl_geom_circle_t": {
    size: 80,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 72,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom_conical_surface_t": {
    size: 112,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
      radius: {
        offset: 104,
        size: 8,
        type: "double",
      },
      semi_angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom_cylindrical_surface_t": {
    size: 104,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
      radius: {
        offset: 96,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom_ellipse_t": {
    size: 88,
    align: 8,
    fields: {
      major_radius: {
        offset: 72,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
    },
  },
  "cgl_geom_hyperbola_t": {
    size: 88,
    align: 8,
    fields: {
      major_radius: {
        offset: 72,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
    },
  },
  "cgl_geom_parabola_t": {
    size: 80,
    align: 8,
    fields: {
      focal_length: {
        offset: 72,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
    },
  },
  "cgl_geom_plane_t": {
    size: 96,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
    },
  },
  "cgl_geom_spherical_surface_t": {
    size: 104,
    align: 8,
    fields: {
      position: {
        offset: 0,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
      radius: {
        offset: 96,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_geom_toroidal_surface_t": {
    size: 112,
    align: 8,
    fields: {
      major_radius: {
        offset: 96,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 104,
        size: 8,
        type: "double",
      },
      position: {
        offset: 0,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
    },
  },
  "cgl_graph_annotated_node": {
    size: 12,
    align: 4,
    fields: {
      annotations: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_graph_annotated_node_t": {
    size: 12,
    align: 4,
    fields: {
      annotations: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_graph_bbox": {
    size: 48,
    align: 8,
    fields: {
      max: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      min: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_graph_bbox_options": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision: {
        offset: 8,
        size: 4,
        type: "cgl_graph_bbox_precision_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_mesh: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_graph_bbox_options_t": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision: {
        offset: 8,
        size: 4,
        type: "cgl_graph_bbox_precision_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_mesh: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_graph_bbox_request": {
    size: 112,
    align: 8,
    fields: {
      has_placement: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_graph_bbox_request_t": {
    size: 112,
    align: 8,
    fields: {
      has_placement: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_graph_bbox_t": {
    size: 48,
    align: 8,
    fields: {
      max: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      min: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_graph_color_item": {
    size: 72,
    align: 4,
    fields: {
      key: {
        offset: 0,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      value: {
        offset: 56,
        size: 16,
        type: "cgl_color_rgba_t",
      },
    },
  },
  "cgl_graph_color_item_t": {
    size: 72,
    align: 4,
    fields: {
      key: {
        offset: 0,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      value: {
        offset: 56,
        size: 16,
        type: "cgl_color_rgba_t",
      },
    },
  },
  "cgl_graph_component_info": {
    size: 52,
    align: 4,
    fields: {
      codec: {
        offset: 16,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      component: {
        offset: 0,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      domain: {
        offset: 36,
        size: 4,
        type: "cgl_graph_component_domain_t",
      },
      is_archivable: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      is_editable: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      retention: {
        offset: 40,
        size: 4,
        type: "cgl_graph_component_retention_t",
      },
      schema: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_component_info_t": {
    size: 52,
    align: 4,
    fields: {
      codec: {
        offset: 16,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      component: {
        offset: 0,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      domain: {
        offset: 36,
        size: 4,
        type: "cgl_graph_component_domain_t",
      },
      is_archivable: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      is_editable: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      retention: {
        offset: 40,
        size: 4,
        type: "cgl_graph_component_retention_t",
      },
      schema: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_guid": {
    size: 16,
    align: 1,
    fields: {
      bytes: {
        offset: 0,
        size: 16,
        type: "uint8_t[16]",
      },
    },
  },
  "cgl_graph_guid_t": {
    size: 16,
    align: 1,
    fields: {
      bytes: {
        offset: 0,
        size: 16,
        type: "uint8_t[16]",
      },
    },
  },
  "cgl_graph_item_id": {
    size: 12,
    align: 4,
    fields: {
      domain: {
        offset: 0,
        size: 4,
        type: "cgl_graph_item_domain_t",
      },
      index: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_item_id_t": {
    size: 12,
    align: 4,
    fields: {
      domain: {
        offset: 0,
        size: 4,
        type: "cgl_graph_item_domain_t",
      },
      index: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_item_uid": {
    size: 12,
    align: 4,
    fields: {
      counter: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      domain: {
        offset: 0,
        size: 4,
        type: "cgl_graph_item_domain_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_item_uid_t": {
    size: 12,
    align: 4,
    fields: {
      counter: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      domain: {
        offset: 0,
        size: 4,
        type: "cgl_graph_item_domain_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_local_id_remap": {
    size: 24,
    align: 4,
    fields: {
      local_id: {
        offset: 12,
        size: 12,
        type: "cgl_graph_item_id_t",
      },
      uid: {
        offset: 0,
        size: 12,
        type: "cgl_graph_item_uid_t",
      },
    },
  },
  "cgl_graph_local_id_remap_t": {
    size: 24,
    align: 4,
    fields: {
      local_id: {
        offset: 12,
        size: 12,
        type: "cgl_graph_item_id_t",
      },
      uid: {
        offset: 0,
        size: 12,
        type: "cgl_graph_item_uid_t",
      },
    },
  },
  "cgl_graph_mass_options": {
    size: 12,
    align: 4,
    fields: {
      integrals: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_mass_options_t": {
    size: 12,
    align: 4,
    fields: {
      integrals: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_mass_properties": {
    size: 136,
    align: 8,
    fields: {
      center_of_mass: {
        offset: 32,
        size: 24,
        type: "cgl_point3_t",
      },
      inertia: {
        offset: 56,
        size: 72,
        type: "double[9]",
      },
      integration_error: {
        offset: 128,
        size: 8,
        type: "double",
      },
      linear_length: {
        offset: 0,
        size: 8,
        type: "double",
      },
      mass: {
        offset: 24,
        size: 8,
        type: "double",
      },
      surface_area: {
        offset: 8,
        size: 8,
        type: "double",
      },
      volume: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_graph_mass_properties_t": {
    size: 136,
    align: 8,
    fields: {
      center_of_mass: {
        offset: 32,
        size: 24,
        type: "cgl_point3_t",
      },
      inertia: {
        offset: 56,
        size: 72,
        type: "double[9]",
      },
      integration_error: {
        offset: 128,
        size: 8,
        type: "double",
      },
      linear_length: {
        offset: 0,
        size: 8,
        type: "double",
      },
      mass: {
        offset: 24,
        size: 8,
        type: "double",
      },
      surface_area: {
        offset: 8,
        size: 8,
        type: "double",
      },
      volume: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_graph_obb": {
    size: 120,
    align: 8,
    fields: {
      center: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      x_direction: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      x_half_size: {
        offset: 96,
        size: 8,
        type: "double",
      },
      y_direction: {
        offset: 48,
        size: 24,
        type: "cgl_direction3_t",
      },
      y_half_size: {
        offset: 104,
        size: 8,
        type: "double",
      },
      z_direction: {
        offset: 72,
        size: 24,
        type: "cgl_direction3_t",
      },
      z_half_size: {
        offset: 112,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_graph_obb_t": {
    size: 120,
    align: 8,
    fields: {
      center: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      x_direction: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      x_half_size: {
        offset: 96,
        size: 8,
        type: "double",
      },
      y_direction: {
        offset: 48,
        size: 24,
        type: "cgl_direction3_t",
      },
      y_half_size: {
        offset: 104,
        size: 8,
        type: "double",
      },
      z_direction: {
        offset: 72,
        size: 24,
        type: "cgl_direction3_t",
      },
      z_half_size: {
        offset: 112,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_graph_ref_uid": {
    size: 8,
    align: 4,
    fields: {
      counter: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_ref_uid_t": {
    size: 8,
    align: 4,
    fields: {
      counter: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_root_change": {
    size: 12,
    align: 4,
    fields: {
      is_added: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      product_uid: {
        offset: 0,
        size: 8,
        type: "cgl_graph_uid_t",
      },
    },
  },
  "cgl_graph_root_change_t": {
    size: 12,
    align: 4,
    fields: {
      is_added: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      product_uid: {
        offset: 0,
        size: 8,
        type: "cgl_graph_uid_t",
      },
    },
  },
  "cgl_graph_uid": {
    size: 8,
    align: 4,
    fields: {
      counter: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_uid_t": {
    size: 8,
    align: 4,
    fields: {
      counter: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_graph_usage_link_change": {
    size: 12,
    align: 4,
    fields: {
      kind: {
        offset: 8,
        size: 4,
        type: "cgl_graph_change_kind_t",
      },
      link_uid: {
        offset: 0,
        size: 8,
        type: "cgl_graph_uid_t",
      },
    },
  },
  "cgl_graph_usage_link_change_t": {
    size: 12,
    align: 4,
    fields: {
      kind: {
        offset: 8,
        size: 4,
        type: "cgl_graph_change_kind_t",
      },
      link_uid: {
        offset: 0,
        size: 8,
        type: "cgl_graph_uid_t",
      },
    },
  },
  "cgl_heal_apply_options": {
    size: 64,
    align: 8,
    fields: {
      fix_chain: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      fix_free_face: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      fix_free_shell: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      fix_free_vertex: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      fix_solid: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      max_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      min_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      operations: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_heal_apply_options_t": {
    size: 64,
    align: 8,
    fields: {
      fix_chain: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      fix_free_face: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      fix_free_shell: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      fix_free_vertex: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      fix_solid: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      max_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      min_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      operations: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_heal_check_node_result": {
    size: 16,
    align: 4,
    fields: {
      error_flags: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      is_checked: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_valid: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      warning_flags: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_check_node_result_t": {
    size: 16,
    align: 4,
    fields: {
      error_flags: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      is_checked: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      is_valid: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      warning_flags: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_check_options": {
    size: 20,
    align: 4,
    fields: {
      exact_method: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      geometric_controls: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_check_options_t": {
    size: 20,
    align: 4,
    fields: {
      exact_method: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      geometric_controls: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_check_result": {
    size: 12,
    align: 4,
    fields: {
      checked_nodes: {
        offset: 0,
        size: 4,
        type: "size_t",
      },
      error_nodes: {
        offset: 4,
        size: 4,
        type: "size_t",
      },
      warning_nodes: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_heal_check_result_t": {
    size: 12,
    align: 4,
    fields: {
      checked_nodes: {
        offset: 0,
        size: 4,
        type: "size_t",
      },
      error_nodes: {
        offset: 4,
        size: 4,
        type: "size_t",
      },
      warning_nodes: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_heal_issue": {
    size: 40,
    align: 4,
    fields: {
      context: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      domain: {
        offset: 28,
        size: 4,
        type: "cgl_heal_issue_domain_t",
      },
      evidence: {
        offset: 16,
        size: 12,
        type: "cgl_graph_item_id_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      severity: {
        offset: 36,
        size: 4,
        type: "cgl_heal_issue_severity_t",
      },
      status_bit: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_issue_t": {
    size: 40,
    align: 4,
    fields: {
      context: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      domain: {
        offset: 28,
        size: 4,
        type: "cgl_heal_issue_domain_t",
      },
      evidence: {
        offset: 16,
        size: 12,
        type: "cgl_graph_item_id_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      severity: {
        offset: 36,
        size: 4,
        type: "cgl_heal_issue_severity_t",
      },
      status_bit: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_result": {
    size: 36,
    align: 4,
    fields: {
      chain_status: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      changed: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      edge_curve_committed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      edge_curve_computed: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      edge_status: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face_status: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      shell_status: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      solid_status: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      vertex_status: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_result_t": {
    size: 36,
    align: 4,
    fields: {
      chain_status: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      changed: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      edge_curve_committed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      edge_curve_computed: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      edge_status: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face_status: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      shell_status: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      solid_status: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      vertex_status: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_heal_unify_options": {
    size: 72,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      avoid_faces: {
        offset: 48,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      avoid_faces_count: {
        offset: 52,
        size: 4,
        type: "size_t",
      },
      concat_bsplines: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      include_faces: {
        offset: 40,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      include_faces_count: {
        offset: 44,
        size: 4,
        type: "size_t",
      },
      keep_edges: {
        offset: 56,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_edges_count: {
        offset: 60,
        size: 4,
        type: "size_t",
      },
      keep_vertices: {
        offset: 64,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_vertices_count: {
        offset: 68,
        size: 4,
        type: "size_t",
      },
      linear_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      unify_edges: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      unify_faces: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      validate_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_heal_unify_options_t": {
    size: 72,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      avoid_faces: {
        offset: 48,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      avoid_faces_count: {
        offset: 52,
        size: 4,
        type: "size_t",
      },
      concat_bsplines: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      include_faces: {
        offset: 40,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      include_faces_count: {
        offset: 44,
        size: 4,
        type: "size_t",
      },
      keep_edges: {
        offset: 56,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_edges_count: {
        offset: 60,
        size: 4,
        type: "size_t",
      },
      keep_vertices: {
        offset: 64,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_vertices_count: {
        offset: 68,
        size: 4,
        type: "size_t",
      },
      linear_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      unify_edges: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      unify_faces: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      validate_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_heal_unify_post_commit_failure": {
    size: 20,
    align: 4,
    fields: {
      edge: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      issue: {
        offset: 8,
        size: 4,
        type: "cgl_heal_unify_post_commit_issue_t",
      },
    },
  },
  "cgl_heal_unify_post_commit_failure_t": {
    size: 20,
    align: 4,
    fields: {
      edge: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      issue: {
        offset: 8,
        size: 4,
        type: "cgl_heal_unify_post_commit_issue_t",
      },
    },
  },
  "cgl_heal_unify_rejected_pair": {
    size: 36,
    align: 4,
    fields: {
      first_face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      reason: {
        offset: 32,
        size: 4,
        type: "cgl_heal_unify_rejection_reason_t",
      },
      second_face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      shared_edge: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      shell: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_heal_unify_rejected_pair_t": {
    size: 36,
    align: 4,
    fields: {
      first_face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      reason: {
        offset: 32,
        size: 4,
        type: "cgl_heal_unify_rejection_reason_t",
      },
      second_face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      shared_edge: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      shell: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_heal_unify_result": {
    size: 28,
    align: 4,
    fields: {
      fused_edge_chains: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      geometry_candidates: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      has_post_commit_failures: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      is_done: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      rejected_pairs: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      topology_candidates: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      unified_face_pairs: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_heal_unify_result_t": {
    size: 28,
    align: 4,
    fields: {
      fused_edge_chains: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      geometry_candidates: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      has_post_commit_failures: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      is_done: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      rejected_pairs: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      topology_candidates: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      unified_face_pairs: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_brep_read_options": {
    size: 12,
    align: 4,
    fields: {
      config_text: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_brep_read_options_t": {
    size: 12,
    align: 4,
    fields: {
      config_text: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_brep_write_options": {
    size: 32,
    align: 4,
    fields: {
      ascii_version: {
        offset: 16,
        size: 4,
        type: "cgl_io_brep_ascii_version_t",
      },
      binary: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      binary_version: {
        offset: 12,
        size: 4,
        type: "cgl_io_brep_binary_version_t",
      },
      config_text: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangles: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_brep_write_options_t": {
    size: 32,
    align: 4,
    fields: {
      ascii_version: {
        offset: 16,
        size: 4,
        type: "cgl_io_brep_ascii_version_t",
      },
      binary: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      binary_version: {
        offset: 12,
        size: 4,
        type: "cgl_io_brep_binary_version_t",
      },
      config_text: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangles: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_gltf_read_options": {
    size: 88,
    align: 8,
    fields: {
      apply_scale: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 80,
        size: 4,
        type: "const char *",
      },
      create_shapes: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      keep_late_data: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      load_all_scenes: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      memory_limit_mib: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      root_prefix: {
        offset: 40,
        size: 4,
        type: "const char *",
      },
      single_precision: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      skip_empty_nodes: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      skip_late_data_loading: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      use_mesh_name_as_fallback: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_gltf_read_options_t": {
    size: 88,
    align: 8,
    fields: {
      apply_scale: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 80,
        size: 4,
        type: "const char *",
      },
      create_shapes: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      keep_late_data: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      load_all_scenes: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      memory_limit_mib: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      root_prefix: {
        offset: 40,
        size: 4,
        type: "const char *",
      },
      single_precision: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      skip_empty_nodes: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      skip_late_data_loading: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      use_mesh_name_as_fallback: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_gltf_write_options": {
    size: 56,
    align: 4,
    fields: {
      author: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      comment: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      embed_textures_in_glb: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      file_up_axis: {
        offset: 12,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      force_uv_export: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      merge_faces: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      mesh_name_format: {
        offset: 32,
        size: 4,
        type: "cgl_io_gltf_name_format_t",
      },
      node_name_format: {
        offset: 28,
        size: 4,
        type: "cgl_io_gltf_name_format_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      split_indices_16: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 8,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      transform_format: {
        offset: 24,
        size: 4,
        type: "cgl_io_gltf_transform_format_t",
      },
    },
  },
  "cgl_io_gltf_write_options_t": {
    size: 56,
    align: 4,
    fields: {
      author: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      comment: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      embed_textures_in_glb: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      file_up_axis: {
        offset: 12,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      force_uv_export: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      merge_faces: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      mesh_name_format: {
        offset: 32,
        size: 4,
        type: "cgl_io_gltf_name_format_t",
      },
      node_name_format: {
        offset: 28,
        size: 4,
        type: "cgl_io_gltf_name_format_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      split_indices_16: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 8,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      transform_format: {
        offset: 24,
        size: 4,
        type: "cgl_io_gltf_transform_format_t",
      },
    },
  },
  "cgl_io_iges_read_options": {
    size: 96,
    align: 8,
    fields: {
      approx_d1: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      bspline_continuity: {
        offset: 16,
        size: 4,
        type: "cgl_io_iges_bspline_continuity_t",
      },
      colors: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 88,
        size: 4,
        type: "const char *",
      },
      encode_regularity_angle: {
        offset: 56,
        size: 8,
        type: "double",
      },
      faulty_entities: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      layers: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      max_precision_mode: {
        offset: 32,
        size: 4,
        type: "cgl_io_iges_max_precision_mode_t",
      },
      max_precision_value: {
        offset: 40,
        size: 8,
        type: "double",
      },
      names: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      only_visible: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 20,
        size: 4,
        type: "cgl_io_iges_precision_mode_t",
      },
      precision_value: {
        offset: 24,
        size: 8,
        type: "double",
      },
      same_parameter: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface_curve_mode: {
        offset: 52,
        size: 4,
        type: "cgl_io_iges_surface_curve_mode_t",
      },
    },
  },
  "cgl_io_iges_read_options_t": {
    size: 96,
    align: 8,
    fields: {
      approx_d1: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      bspline_continuity: {
        offset: 16,
        size: 4,
        type: "cgl_io_iges_bspline_continuity_t",
      },
      colors: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 88,
        size: 4,
        type: "const char *",
      },
      encode_regularity_angle: {
        offset: 56,
        size: 8,
        type: "double",
      },
      faulty_entities: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      layers: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      max_precision_mode: {
        offset: 32,
        size: 4,
        type: "cgl_io_iges_max_precision_mode_t",
      },
      max_precision_value: {
        offset: 40,
        size: 8,
        type: "double",
      },
      names: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      only_visible: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 20,
        size: 4,
        type: "cgl_io_iges_precision_mode_t",
      },
      precision_value: {
        offset: 24,
        size: 8,
        type: "double",
      },
      same_parameter: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface_curve_mode: {
        offset: 52,
        size: 4,
        type: "cgl_io_iges_surface_curve_mode_t",
      },
    },
  },
  "cgl_io_iges_write_options": {
    size: 80,
    align: 8,
    fields: {
      author: {
        offset: 24,
        size: 4,
        type: "const char *",
      },
      brep_mode: {
        offset: 16,
        size: 4,
        type: "cgl_io_iges_brep_mode_t",
      },
      colors: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 76,
        size: 4,
        type: "const char *",
      },
      convert_surface: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      layers: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      names: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      offset_mode: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      organization: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plane_mode: {
        offset: 56,
        size: 4,
        type: "cgl_io_iges_plane_mode_t",
      },
      precision_mode: {
        offset: 40,
        size: 4,
        type: "cgl_io_iges_write_precision_mode_t",
      },
      precision_value: {
        offset: 48,
        size: 8,
        type: "double",
      },
      product_name: {
        offset: 32,
        size: 4,
        type: "const char *",
      },
      receiver: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_iges_write_options_t": {
    size: 80,
    align: 8,
    fields: {
      author: {
        offset: 24,
        size: 4,
        type: "const char *",
      },
      brep_mode: {
        offset: 16,
        size: 4,
        type: "cgl_io_iges_brep_mode_t",
      },
      colors: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 76,
        size: 4,
        type: "const char *",
      },
      convert_surface: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      layers: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      names: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      offset_mode: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      organization: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plane_mode: {
        offset: 56,
        size: 4,
        type: "cgl_io_iges_plane_mode_t",
      },
      precision_mode: {
        offset: 40,
        size: 4,
        type: "cgl_io_iges_write_precision_mode_t",
      },
      precision_value: {
        offset: 48,
        size: 8,
        type: "double",
      },
      product_name: {
        offset: 32,
        size: 4,
        type: "const char *",
      },
      receiver: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_obj_read_options": {
    size: 56,
    align: 8,
    fields: {
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      create_shapes: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      memory_limit_mib: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root_prefix: {
        offset: 40,
        size: 4,
        type: "const char *",
      },
      single_precision: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_obj_read_options_t": {
    size: 56,
    align: 8,
    fields: {
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      create_shapes: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      memory_limit_mib: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root_prefix: {
        offset: 40,
        size: 4,
        type: "const char *",
      },
      single_precision: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_obj_write_options": {
    size: 40,
    align: 8,
    fields: {
      author: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      comment: {
        offset: 24,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 32,
        size: 4,
        type: "const char *",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 20,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 16,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_obj_write_options_t": {
    size: 40,
    align: 8,
    fields: {
      author: {
        offset: 28,
        size: 4,
        type: "const char *",
      },
      comment: {
        offset: 24,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 32,
        size: 4,
        type: "const char *",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 20,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 16,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_ode_read_options": {
    size: 12,
    align: 4,
    fields: {
      content: {
        offset: 8,
        size: 4,
        type: "cgl_io_ode_content_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_ode_read_options_t": {
    size: 12,
    align: 4,
    fields: {
      content: {
        offset: 8,
        size: 4,
        type: "cgl_io_ode_content_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_ode_write_options": {
    size: 16,
    align: 4,
    fields: {
      content: {
        offset: 12,
        size: 4,
        type: "cgl_io_ode_content_t",
      },
      kind: {
        offset: 8,
        size: 4,
        type: "cgl_io_ode_kind_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_ode_write_options_t": {
    size: 16,
    align: 4,
    fields: {
      content: {
        offset: 12,
        size: 4,
        type: "cgl_io_ode_content_t",
      },
      kind: {
        offset: 8,
        size: 4,
        type: "cgl_io_ode_kind_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_ply_write_options": {
    size: 56,
    align: 8,
    fields: {
      author: {
        offset: 48,
        size: 4,
        type: "const char *",
      },
      colors: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      comment: {
        offset: 44,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      face_id: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 20,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      part_id: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 16,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      tex_coords: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_ply_write_options_t": {
    size: 56,
    align: 8,
    fields: {
      author: {
        offset: 48,
        size: 4,
        type: "const char *",
      },
      colors: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      comment: {
        offset: 44,
        size: 4,
        type: "const char *",
      },
      config_text: {
        offset: 52,
        size: 4,
        type: "const char *",
      },
      face_id: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      file_length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 20,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      part_id: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 16,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      tex_coords: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_step_import_options": {
    size: 48,
    align: 8,
    fields: {
      attributes: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      heal: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      product_label_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      product_labels: {
        offset: 28,
        size: 4,
        type: "const uint32_t *",
      },
      roots: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_roots_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_unit_meters: {
        offset: 16,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_io_step_import_options_t": {
    size: 48,
    align: 8,
    fields: {
      attributes: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      heal: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      product_label_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      product_labels: {
        offset: 28,
        size: 4,
        type: "const uint32_t *",
      },
      roots: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_roots_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_unit_meters: {
        offset: 16,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_io_step_import_result": {
    size: 24,
    align: 4,
    fields: {
      issue_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      outcome: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_outcome_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      skipped_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_import_result_t": {
    size: 24,
    align: 4,
    fields: {
      issue_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      outcome: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_outcome_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      skipped_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_issue": {
    size: 40,
    align: 8,
    fields: {
      category: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      code: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      deviation: {
        offset: 32,
        size: 8,
        type: "double",
      },
      has_deviation: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      owner: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      related_label: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      source_label: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_issue_t": {
    size: 40,
    align: 8,
    fields: {
      category: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      code: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      deviation: {
        offset: 32,
        size: 8,
        type: "double",
      },
      has_deviation: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      owner: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      related_label: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      source_label: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_link": {
    size: 20,
    align: 4,
    fields: {
      label: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      role: {
        offset: 4,
        size: 4,
        type: "cgl_io_step_role_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_link_state_t",
      },
    },
  },
  "cgl_io_step_link_t": {
    size: 20,
    align: 4,
    fields: {
      label: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      role: {
        offset: 4,
        size: 4,
        type: "cgl_io_step_role_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_link_state_t",
      },
    },
  },
  "cgl_io_step_read_options": {
    size: 152,
    align: 8,
    fields: {
      all_shapes: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      angle_unit: {
        offset: 56,
        size: 4,
        type: "cgl_io_step_angle_unit_t",
      },
      assembly_level: {
        offset: 76,
        size: 4,
        type: "cgl_io_step_assembly_level_t",
      },
      colors: {
        offset: 112,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 144,
        size: 4,
        type: "const char *",
      },
      constructive_relation: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      encode_regularity_angle: {
        offset: 48,
        size: 8,
        type: "double",
      },
      ideas: {
        offset: 100,
        size: 4,
        type: "int32_t",
      },
      layers: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 136,
        size: 8,
        type: "double",
      },
      max_precision_mode: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_read_max_precision_t",
      },
      max_precision_value: {
        offset: 32,
        size: 8,
        type: "double",
      },
      metadata: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      names: {
        offset: 116,
        size: 4,
        type: "int32_t",
      },
      nonmanifold: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_read_precision_t",
      },
      precision_value: {
        offset: 16,
        size: 8,
        type: "double",
      },
      product_context: {
        offset: 64,
        size: 4,
        type: "cgl_io_step_product_context_t",
      },
      product_metadata: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      product_mode: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      props: {
        offset: 124,
        size: 4,
        type: "int32_t",
      },
      relationship: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      root_transformation: {
        offset: 108,
        size: 4,
        type: "int32_t",
      },
      same_parameter: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      shape_aspect: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      shape_repr: {
        offset: 68,
        size: 4,
        type: "cgl_io_step_shape_repr_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      subshape_names: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      surface_curve_mode: {
        offset: 44,
        size: 4,
        type: "cgl_io_step_surface_curve_t",
      },
      tessellated: {
        offset: 72,
        size: 4,
        type: "cgl_io_step_tessellated_t",
      },
    },
  },
  "cgl_io_step_read_options_t": {
    size: 152,
    align: 8,
    fields: {
      all_shapes: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      angle_unit: {
        offset: 56,
        size: 4,
        type: "cgl_io_step_angle_unit_t",
      },
      assembly_level: {
        offset: 76,
        size: 4,
        type: "cgl_io_step_assembly_level_t",
      },
      colors: {
        offset: 112,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 144,
        size: 4,
        type: "const char *",
      },
      constructive_relation: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      encode_regularity_angle: {
        offset: 48,
        size: 8,
        type: "double",
      },
      ideas: {
        offset: 100,
        size: 4,
        type: "int32_t",
      },
      layers: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 136,
        size: 8,
        type: "double",
      },
      max_precision_mode: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_read_max_precision_t",
      },
      max_precision_value: {
        offset: 32,
        size: 8,
        type: "double",
      },
      metadata: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      names: {
        offset: 116,
        size: 4,
        type: "int32_t",
      },
      nonmanifold: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_read_precision_t",
      },
      precision_value: {
        offset: 16,
        size: 8,
        type: "double",
      },
      product_context: {
        offset: 64,
        size: 4,
        type: "cgl_io_step_product_context_t",
      },
      product_metadata: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      product_mode: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      props: {
        offset: 124,
        size: 4,
        type: "int32_t",
      },
      relationship: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      root_transformation: {
        offset: 108,
        size: 4,
        type: "int32_t",
      },
      same_parameter: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      shape_aspect: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      shape_repr: {
        offset: 68,
        size: 4,
        type: "cgl_io_step_shape_repr_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      subshape_names: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      surface_curve_mode: {
        offset: 44,
        size: 4,
        type: "cgl_io_step_surface_curve_t",
      },
      tessellated: {
        offset: 72,
        size: 4,
        type: "cgl_io_step_tessellated_t",
      },
    },
  },
  "cgl_io_step_root": {
    size: 20,
    align: 4,
    fields: {
      definition: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      outcome: {
        offset: 12,
        size: 4,
        type: "cgl_io_step_outcome_t",
      },
      reversed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      source_label: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_root_t": {
    size: 20,
    align: 4,
    fields: {
      definition: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      outcome: {
        offset: 12,
        size: 4,
        type: "cgl_io_step_outcome_t",
      },
      reversed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      source_label: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_skipped": {
    size: 12,
    align: 4,
    fields: {
      reason: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_skip_reason_t",
      },
      related_label: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      source_label: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_skipped_t": {
    size: 12,
    align: 4,
    fields: {
      reason: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_skip_reason_t",
      },
      related_label: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      source_label: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_step_write_options": {
    size: 104,
    align: 8,
    fields: {
      assembly_mode: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_write_assembly_t",
      },
      clean_duplicates: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      colors: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 100,
        size: 4,
        type: "const char *",
      },
      layers: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      materials: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      metadata: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      model_type: {
        offset: 88,
        size: 4,
        type: "cgl_io_step_model_type_t",
      },
      names: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      nonmanifold: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_write_precision_t",
      },
      precision_value: {
        offset: 16,
        size: 8,
        type: "double",
      },
      product_name: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      props: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      scaling_trsf: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      schema: {
        offset: 28,
        size: 4,
        type: "cgl_io_step_schema_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      subshape_names: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      surface_curves: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      tessellated: {
        offset: 32,
        size: 4,
        type: "cgl_io_step_tessellated_t",
      },
      unit: {
        offset: 44,
        size: 4,
        type: "cgl_io_step_length_unit_t",
      },
      vertex_mode: {
        offset: 48,
        size: 4,
        type: "cgl_io_step_vertex_mode_t",
      },
      vis_materials: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_step_write_options_t": {
    size: 104,
    align: 8,
    fields: {
      assembly_mode: {
        offset: 24,
        size: 4,
        type: "cgl_io_step_write_assembly_t",
      },
      clean_duplicates: {
        offset: 92,
        size: 4,
        type: "int32_t",
      },
      colors: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 100,
        size: 4,
        type: "const char *",
      },
      layers: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      materials: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      metadata: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      model_type: {
        offset: 88,
        size: 4,
        type: "cgl_io_step_model_type_t",
      },
      names: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      nonmanifold: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      precision_mode: {
        offset: 8,
        size: 4,
        type: "cgl_io_step_write_precision_t",
      },
      precision_value: {
        offset: 16,
        size: 8,
        type: "double",
      },
      product_name: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      props: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      scaling_trsf: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      schema: {
        offset: 28,
        size: 4,
        type: "cgl_io_step_schema_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      subshape_names: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      surface_curves: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      tessellated: {
        offset: 32,
        size: 4,
        type: "cgl_io_step_tessellated_t",
      },
      unit: {
        offset: 44,
        size: 4,
        type: "cgl_io_step_length_unit_t",
      },
      vertex_mode: {
        offset: 48,
        size: 4,
        type: "cgl_io_step_vertex_mode_t",
      },
      vis_materials: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_io_stl_read_options": {
    size: 24,
    align: 8,
    fields: {
      config_text: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      merge_angle_deg: {
        offset: 8,
        size: 8,
        type: "double",
      },
      one_face_per_triangle: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_stl_read_options_t": {
    size: 24,
    align: 8,
    fields: {
      config_text: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      merge_angle_deg: {
        offset: 8,
        size: 8,
        type: "double",
      },
      one_face_per_triangle: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_stl_write_options": {
    size: 16,
    align: 4,
    fields: {
      ascii: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_stl_write_options_t": {
    size: 16,
    align: 4,
    fields: {
      ascii: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      config_text: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_vrml_read_options": {
    size: 40,
    align: 8,
    fields: {
      config_text: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      file_length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_vrml_read_options_t": {
    size: 40,
    align: 8,
    fields: {
      config_text: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      file_length_unit_m: {
        offset: 16,
        size: 8,
        type: "double",
      },
      file_up_axis: {
        offset: 28,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
      fill_incomplete: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      length_unit_m: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      system_up_axis: {
        offset: 24,
        size: 4,
        type: "cgl_de_up_axis_t",
      },
    },
  },
  "cgl_io_vrml_write_options": {
    size: 16,
    align: 4,
    fields: {
      config_text: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      representation: {
        offset: 8,
        size: 4,
        type: "cgl_io_vrml_representation_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_io_vrml_write_options_t": {
    size: 16,
    align: 4,
    fields: {
      config_text: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      representation: {
        offset: 8,
        size: 4,
        type: "cgl_io_vrml_representation_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_iterator": {
    size: 104,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      state: {
        offset: 8,
        size: 96,
        type: "uint64_t[12]",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_iterator_t": {
    size: 104,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      state: {
        offset: 8,
        size: 96,
        type: "uint64_t[12]",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_loop_view": {
    size: 24,
    align: 4,
    fields: {
      coedge_count: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face_of: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      is_closed: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_loop_view_t": {
    size: 24,
    align: 4,
    fields: {
      coedge_count: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face_of: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      is_closed: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_material_info": {
    size: 32,
    align: 8,
    fields: {
      density: {
        offset: 24,
        size: 8,
        type: "double",
      },
      has_density: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      name: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      name_len: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_material_info_t": {
    size: 32,
    align: 8,
    fields: {
      density: {
        offset: 24,
        size: 8,
        type: "double",
      },
      has_density: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      name: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      name_len: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_mesh_edge_instance": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_mesh_edge_instance_t": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_mesh_face_range": {
    size: 40,
    align: 8,
    fields: {
      deflection: {
        offset: 32,
        size: 8,
        type: "double",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first_node: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      first_triangle: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      has_normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      has_uvs: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      node_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      triangle_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_mesh_face_range_t": {
    size: 40,
    align: 8,
    fields: {
      deflection: {
        offset: 32,
        size: 8,
        type: "double",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first_node: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      first_triangle: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      has_normals: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      has_uvs: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      node_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      triangle_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_mesh_from_buffers_options": {
    size: 40,
    align: 8,
    fields: {
      deflection: {
        offset: 32,
        size: 8,
        type: "double",
      },
      mesh_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      node_offsets: {
        offset: 16,
        size: 4,
        type: "const uint32_t *",
      },
      nodes: {
        offset: 8,
        size: 4,
        type: "const double *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangle_offsets: {
        offset: 20,
        size: 4,
        type: "const uint32_t *",
      },
      triangles: {
        offset: 12,
        size: 4,
        type: "const uint32_t *",
      },
    },
  },
  "cgl_mesh_from_buffers_options_t": {
    size: 40,
    align: 8,
    fields: {
      deflection: {
        offset: 32,
        size: 8,
        type: "double",
      },
      mesh_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      node_offsets: {
        offset: 16,
        size: 4,
        type: "const uint32_t *",
      },
      nodes: {
        offset: 8,
        size: 4,
        type: "const double *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangle_offsets: {
        offset: 20,
        size: 4,
        type: "const uint32_t *",
      },
      triangles: {
        offset: 12,
        size: 4,
        type: "const uint32_t *",
      },
    },
  },
  "cgl_mesh_instance": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reversed: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_instance_t": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reversed: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_options": {
    size: 152,
    align: 8,
    fields: {
      adjust_min_size: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      allow_quality_decrease: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      angle: {
        offset: 16,
        size: 8,
        type: "double",
      },
      angle_interior: {
        offset: 32,
        size: 8,
        type: "double",
      },
      bbox: {
        offset: 88,
        size: 48,
        type: "cgl_aabb3_t",
      },
      clean_model: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      control_surface_deflection: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      control_surface_deflection_all: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      deflection: {
        offset: 8,
        size: 8,
        type: "double",
      },
      deflection_interior: {
        offset: 24,
        size: 8,
        type: "double",
      },
      deviation_angle: {
        offset: 144,
        size: 8,
        type: "double",
      },
      deviation_coefficient: {
        offset: 136,
        size: 8,
        type: "double",
      },
      internal_vertices_mode: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      min_size: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      relative: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_bbox: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_options_t": {
    size: 152,
    align: 8,
    fields: {
      adjust_min_size: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      allow_quality_decrease: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      angle: {
        offset: 16,
        size: 8,
        type: "double",
      },
      angle_interior: {
        offset: 32,
        size: 8,
        type: "double",
      },
      bbox: {
        offset: 88,
        size: 48,
        type: "cgl_aabb3_t",
      },
      clean_model: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      control_surface_deflection: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      control_surface_deflection_all: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      deflection: {
        offset: 8,
        size: 8,
        type: "double",
      },
      deflection_interior: {
        offset: 24,
        size: 8,
        type: "double",
      },
      deviation_angle: {
        offset: 144,
        size: 8,
        type: "double",
      },
      deviation_coefficient: {
        offset: 136,
        size: 8,
        type: "double",
      },
      internal_vertices_mode: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      min_size: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      relative: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_bbox: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_polygon_range": {
    size: 32,
    align: 8,
    fields: {
      deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      first_node: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      has_parameters: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      node_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_polygon_range_t": {
    size: 32,
    align: 8,
    fields: {
      deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      first_node: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      has_parameters: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      node_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_mesh_vertex_instance": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      vertex: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_mesh_vertex_instance_t": {
    size: 120,
    align: 8,
    fields: {
      definition: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      placement: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      vertex: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_module_admission": {
    size: 44,
    align: 4,
    fields: {
      library_path: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      message: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      module_abi: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      module_version_major: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      module_version_minor: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      module_version_patch: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      name: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 24,
        size: 4,
        type: "cgl_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_module_admission_options": {
    size: 24,
    align: 4,
    fields: {
      library_dir: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      manifest_dir: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      module_name_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      module_names: {
        offset: 16,
        size: 4,
        type: "const char *const *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_module_admission_options_t": {
    size: 24,
    align: 4,
    fields: {
      library_dir: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      manifest_dir: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      module_name_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      module_names: {
        offset: 16,
        size: 4,
        type: "const char *const *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_module_admission_t": {
    size: 44,
    align: 4,
    fields: {
      library_path: {
        offset: 16,
        size: 4,
        type: "const char *",
      },
      message: {
        offset: 20,
        size: 4,
        type: "const char *",
      },
      module_abi: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 12,
        size: 4,
        type: "const char *",
      },
      module_version_major: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      module_version_minor: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      module_version_patch: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      name: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 24,
        size: 4,
        type: "cgl_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_module_dependency": {
    size: 24,
    align: 4,
    fields: {
      bound_descriptor: {
        offset: 20,
        size: 4,
        type: "const cgl_module_descriptor_t *",
      },
      minimum_version_major: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      minimum_version_minor: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      minimum_version_patch: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      module_abi: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 0,
        size: 4,
        type: "const char *",
      },
    },
  },
  "cgl_module_dependency_t": {
    size: 24,
    align: 4,
    fields: {
      bound_descriptor: {
        offset: 20,
        size: 4,
        type: "const cgl_module_descriptor_t *",
      },
      minimum_version_major: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      minimum_version_minor: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      minimum_version_patch: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      module_abi: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 0,
        size: 4,
        type: "const char *",
      },
    },
  },
  "cgl_module_descriptor": {
    size: 56,
    align: 4,
    fields: {
      core_services: {
        offset: 40,
        size: 4,
        type: "const cgl_core_services_t *",
      },
      dependencies: {
        offset: 44,
        size: 4,
        type: "const cgl_module_dependency_t *",
      },
      dependency_count: {
        offset: 48,
        size: 4,
        type: "size_t",
      },
      integration_level: {
        offset: 32,
        size: 4,
        type: "cgl_module_integration_level_t",
      },
      module_abi: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      module_version_major: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      module_version_minor: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      module_version_patch: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      query_interface: {
        offset: 52,
        size: 4,
        type: "cgl_module_query_interface_fn",
      },
      required_cgl_abi: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      required_native_sdk_id: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_module_descriptor_t": {
    size: 56,
    align: 4,
    fields: {
      core_services: {
        offset: 40,
        size: 4,
        type: "const cgl_core_services_t *",
      },
      dependencies: {
        offset: 44,
        size: 4,
        type: "const cgl_module_dependency_t *",
      },
      dependency_count: {
        offset: 48,
        size: 4,
        type: "size_t",
      },
      integration_level: {
        offset: 32,
        size: 4,
        type: "cgl_module_integration_level_t",
      },
      module_abi: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      module_id: {
        offset: 8,
        size: 4,
        type: "const char *",
      },
      module_version_major: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      module_version_minor: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      module_version_patch: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      query_interface: {
        offset: 52,
        size: 4,
        type: "cgl_module_query_interface_fn",
      },
      required_cgl_abi: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      required_native_sdk_id: {
        offset: 36,
        size: 4,
        type: "const char *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_node_id": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_node_kind_t",
      },
    },
  },
  "cgl_node_id_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_node_kind_t",
      },
    },
  },
  "cgl_node_row": {
    size: 32,
    align: 4,
    fields: {
      color: {
        offset: 16,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      flags: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "cgl_node_kind_t",
      },
      material: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
    },
  },
  "cgl_node_row_t": {
    size: 32,
    align: 4,
    fields: {
      color: {
        offset: 16,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      flags: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 4,
        size: 4,
        type: "cgl_node_kind_t",
      },
      material: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
    },
  },
  "cgl_oriented_node": {
    size: 12,
    align: 4,
    fields: {
      id: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 8,
        size: 4,
        type: "cgl_orientation_t",
      },
    },
  },
  "cgl_oriented_node_t": {
    size: 12,
    align: 4,
    fields: {
      id: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 8,
        size: 4,
        type: "cgl_orientation_t",
      },
    },
  },
  "cgl_pmi_dimension": {
    size: 56,
    align: 8,
    fields: {
      form: {
        offset: 12,
        size: 4,
        type: "cgl_pmi_value_form_t",
      },
      is_hidden: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      is_locked: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      lower: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      quantity: {
        offset: 8,
        size: 4,
        type: "cgl_pmi_quantity_t",
      },
      scale: {
        offset: 40,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      upper: {
        offset: 32,
        size: 8,
        type: "double",
      },
      value: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_pmi_dimension_create_info": {
    size: 80,
    align: 8,
    fields: {
      dimension: {
        offset: 8,
        size: 56,
        type: "cgl_pmi_dimension_t",
      },
      name: {
        offset: 68,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_count: {
        offset: 76,
        size: 4,
        type: "size_t",
      },
      targets: {
        offset: 72,
        size: 4,
        type: "const cgl_pmi_target_input_t *",
      },
      type: {
        offset: 64,
        size: 4,
        type: "cgl_pmi_dimension_type_t",
      },
    },
  },
  "cgl_pmi_dimension_create_info_t": {
    size: 80,
    align: 8,
    fields: {
      dimension: {
        offset: 8,
        size: 56,
        type: "cgl_pmi_dimension_t",
      },
      name: {
        offset: 68,
        size: 4,
        type: "const char *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_count: {
        offset: 76,
        size: 4,
        type: "size_t",
      },
      targets: {
        offset: 72,
        size: 4,
        type: "const cgl_pmi_target_input_t *",
      },
      type: {
        offset: 64,
        size: 4,
        type: "cgl_pmi_dimension_type_t",
      },
    },
  },
  "cgl_pmi_dimension_t": {
    size: 56,
    align: 8,
    fields: {
      form: {
        offset: 12,
        size: 4,
        type: "cgl_pmi_value_form_t",
      },
      is_hidden: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      is_locked: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      lower: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      quantity: {
        offset: 8,
        size: 4,
        type: "cgl_pmi_quantity_t",
      },
      scale: {
        offset: 40,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      upper: {
        offset: 32,
        size: 8,
        type: "double",
      },
      value: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_pmi_id": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_pmi_kind_t",
      },
    },
  },
  "cgl_pmi_id_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_pmi_kind_t",
      },
    },
  },
  "cgl_pmi_target": {
    size: 160,
    align: 8,
    fields: {
      binding: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      domain: {
        offset: 28,
        size: 4,
        type: "cgl_pmi_target_domain_t",
      },
      frame: {
        offset: 104,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      geometry: {
        offset: 32,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      geometry_role: {
        offset: 88,
        size: 4,
        type: "cgl_pmi_geometry_role_t",
      },
      node: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      parameter: {
        offset: 96,
        size: 8,
        type: "double",
      },
      ref: {
        offset: 20,
        size: 8,
        type: "cgl_ref_id_t",
      },
      role: {
        offset: 4,
        size: 4,
        type: "cgl_pmi_target_role_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_pmi_target_state_t",
      },
    },
  },
  "cgl_pmi_target_input": {
    size: 168,
    align: 8,
    fields: {
      step_count: {
        offset: 164,
        size: 4,
        type: "size_t",
      },
      steps: {
        offset: 160,
        size: 4,
        type: "const cgl_pmi_target_step_t *",
      },
      target: {
        offset: 0,
        size: 160,
        type: "cgl_pmi_target_t",
      },
    },
  },
  "cgl_pmi_target_input_t": {
    size: 168,
    align: 8,
    fields: {
      step_count: {
        offset: 164,
        size: 4,
        type: "size_t",
      },
      steps: {
        offset: 160,
        size: 4,
        type: "const cgl_pmi_target_step_t *",
      },
      target: {
        offset: 0,
        size: 160,
        type: "cgl_pmi_target_t",
      },
    },
  },
  "cgl_pmi_target_step": {
    size: 20,
    align: 4,
    fields: {
      index: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_pmi_target_step_t": {
    size: 20,
    align: 4,
    fields: {
      index: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_pmi_target_t": {
    size: 160,
    align: 8,
    fields: {
      binding: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      domain: {
        offset: 28,
        size: 4,
        type: "cgl_pmi_target_domain_t",
      },
      frame: {
        offset: 104,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      geometry: {
        offset: 32,
        size: 56,
        type: "cgl_supplemental_key_t",
      },
      geometry_role: {
        offset: 88,
        size: 4,
        type: "cgl_pmi_geometry_role_t",
      },
      node: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      parameter: {
        offset: 96,
        size: 8,
        type: "double",
      },
      ref: {
        offset: 20,
        size: 8,
        type: "cgl_ref_id_t",
      },
      role: {
        offset: 4,
        size: 4,
        type: "cgl_pmi_target_role_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_pmi_target_state_t",
      },
    },
  },
  "cgl_point2_t": {
    size: 16,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_point3_t": {
    size: 24,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
      z: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_arc_3pt_info": {
    size: 80,
    align: 8,
    fields: {
      end: {
        offset: 56,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      via: {
        offset: 32,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_prim_arc_3pt_info_t": {
    size: 80,
    align: 8,
    fields: {
      end: {
        offset: 56,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      via: {
        offset: 32,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_prim_arc_center_info": {
    size: 104,
    align: 8,
    fields: {
      end_angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      start_angle: {
        offset: 88,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_arc_center_info_t": {
    size: 104,
    align: 8,
    fields: {
      end_angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      start_angle: {
        offset: 88,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_box_info": {
    size: 104,
    align: 8,
    fields: {
      dx: {
        offset: 80,
        size: 8,
        type: "double",
      },
      dy: {
        offset: 88,
        size: 8,
        type: "double",
      },
      dz: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_box_info_t": {
    size: 104,
    align: 8,
    fields: {
      dx: {
        offset: 80,
        size: 8,
        type: "double",
      },
      dy: {
        offset: 88,
        size: 8,
        type: "double",
      },
      dz: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_brake_formed_options": {
    size: 56,
    align: 8,
    fields: {
      approximate: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 36,
        size: 4,
        type: "cgl_topo_wire_offset_2d_join_t",
      },
      line: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      side: {
        offset: 32,
        size: 4,
        type: "cgl_prim_brake_side_t",
      },
      station_width_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      station_widths: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      thickness: {
        offset: 16,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_brake_formed_options_t": {
    size: 56,
    align: 8,
    fields: {
      approximate: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 36,
        size: 4,
        type: "cgl_topo_wire_offset_2d_join_t",
      },
      line: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      side: {
        offset: 32,
        size: 4,
        type: "cgl_prim_brake_side_t",
      },
      station_width_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      station_widths: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      thickness: {
        offset: 16,
        size: 8,
        type: "double",
      },
      tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_circle_info": {
    size: 88,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_circle_info_t": {
    size: 88,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_cone_info": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 104,
        size: 8,
        type: "double",
      },
      base_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      top_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_cone_info_t": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 104,
        size: 8,
        type: "double",
      },
      base_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      top_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_constrained_edge_info": {
    size: 112,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      first_parameter: {
        offset: 96,
        size: 8,
        type: "double",
      },
      last_parameter: {
        offset: 104,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 16,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_parameter_range: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_constrained_edge_info_t": {
    size: 112,
    align: 8,
    fields: {
      curve: {
        offset: 8,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      first_parameter: {
        offset: 96,
        size: 8,
        type: "double",
      },
      last_parameter: {
        offset: 104,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 16,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_parameter_range: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_cylinder_info": {
    size: 104,
    align: 8,
    fields: {
      angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      height: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_cylinder_info_t": {
    size: 104,
    align: 8,
    fields: {
      angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      height: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_cylindrical_hole_info": {
    size: 112,
    align: 8,
    fields: {
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      kind: {
        offset: 72,
        size: 4,
        type: "cgl_prim_cylindrical_hole_kind_t",
      },
      length: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_from: {
        offset: 80,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      p_to: {
        offset: 88,
        size: 8,
        type: "double",
      },
      radius: {
        offset: 64,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      with_control: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_cylindrical_hole_info_t": {
    size: 112,
    align: 8,
    fields: {
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      kind: {
        offset: 72,
        size: 4,
        type: "cgl_prim_cylindrical_hole_kind_t",
      },
      length: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_from: {
        offset: 80,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      p_to: {
        offset: 88,
        size: 8,
        type: "double",
      },
      radius: {
        offset: 64,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      with_control: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_disk_info": {
    size: 88,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_disk_info_t": {
    size: 88,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_draft_prism_info": {
    size: 32,
    align: 8,
    fields: {
      height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_draft_prism_info_t": {
    size: 32,
    align: 8,
    fields: {
      height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_ellipse_info": {
    size: 96,
    align: 8,
    fields: {
      major: {
        offset: 80,
        size: 8,
        type: "double",
      },
      minor: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_ellipse_info_t": {
    size: 96,
    align: 8,
    fields: {
      major: {
        offset: 80,
        size: 8,
        type: "double",
      },
      minor: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_extrude_until_info": {
    size: 88,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 68,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      direction: {
        offset: 40,
        size: 24,
        type: "cgl_direction3_t",
      },
      limit: {
        offset: 80,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      side: {
        offset: 64,
        size: 4,
        type: "cgl_prim_extrude_until_side_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_shape: {
        offset: 32,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_extrude_until_info_t": {
    size: 88,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 68,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      direction: {
        offset: 40,
        size: 24,
        type: "cgl_direction3_t",
      },
      limit: {
        offset: 80,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      side: {
        offset: 64,
        size: 4,
        type: "cgl_prim_extrude_until_side_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_shape: {
        offset: 32,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_face_from_surface_options": {
    size: 40,
    align: 8,
    fields: {
      inner_wire_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 20,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface_id: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_face_from_surface_options_t": {
    size: 40,
    align: 8,
    fields: {
      inner_wire_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 20,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface_id: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_feat_draft_prism_info": {
    size: 72,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 40,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      length: {
        offset: 64,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile_face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 32,
        size: 8,
        type: "double",
      },
      until_kind: {
        offset: 48,
        size: 4,
        type: "cgl_prim_until_kind_t",
      },
      until_shape: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_feat_draft_prism_info_t": {
    size: 72,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 40,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      length: {
        offset: 64,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile_face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      taper_angle: {
        offset: 32,
        size: 8,
        type: "double",
      },
      until_kind: {
        offset: 48,
        size: 4,
        type: "cgl_prim_until_kind_t",
      },
      until_shape: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_feat_prism_info": {
    size: 88,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 56,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      direction: {
        offset: 32,
        size: 24,
        type: "cgl_direction3_t",
      },
      length: {
        offset: 80,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      until_kind: {
        offset: 64,
        size: 4,
        type: "cgl_prim_until_kind_t",
      },
      until_shape: {
        offset: 68,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_feat_prism_info_t": {
    size: 88,
    align: 8,
    fields: {
      base_shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      combine: {
        offset: 56,
        size: 4,
        type: "cgl_prim_feat_combine_t",
      },
      direction: {
        offset: 32,
        size: 24,
        type: "cgl_direction3_t",
      },
      length: {
        offset: 80,
        size: 8,
        type: "double",
      },
      modify: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sketch_face: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      until_kind: {
        offset: 64,
        size: 4,
        type: "cgl_prim_until_kind_t",
      },
      until_shape: {
        offset: 68,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_prim_fillet_2d_info": {
    size: 32,
    align: 8,
    fields: {
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_prim_fillet_2d_info_t": {
    size: 32,
    align: 8,
    fields: {
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_prim_full_round_2d_info": {
    size: 40,
    align: 8,
    fields: {
      edge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      search_steps: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_full_round_2d_info_t": {
    size: 40,
    align: 8,
    fields: {
      edge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 24,
        size: 8,
        type: "double",
      },
      search_steps: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_halfspace_info": {
    size: 40,
    align: 8,
    fields: {
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      reference_point: {
        offset: 16,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_halfspace_info_t": {
    size: 40,
    align: 8,
    fields: {
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      reference_point: {
        offset: 16,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_loft_info": {
    size: 32,
    align: 8,
    fields: {
      is_solid: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pres3d: {
        offset: 24,
        size: 8,
        type: "double",
      },
      ruled: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      section_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      sections: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_loft_info_t": {
    size: 32,
    align: 8,
    fields: {
      is_solid: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pres3d: {
        offset: 24,
        size: 8,
        type: "double",
      },
      ruled: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      section_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      sections: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_offset_shape_info": {
    size: 56,
    align: 8,
    fields: {
      intersection: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 36,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      mode: {
        offset: 32,
        size: 4,
        type: "cgl_prim_offset_mode_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      self_intersection: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_offset_shape_info_t": {
    size: 56,
    align: 8,
    fields: {
      intersection: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 36,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      mode: {
        offset: 32,
        size: 4,
        type: "cgl_prim_offset_mode_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      self_intersection: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      shape: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_pipe_info": {
    size: 32,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      spine_wire: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_pipe_info_t": {
    size: 32,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      spine_wire: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_pipe_shell_info": {
    size: 144,
    align: 8,
    fields: {
      make_solid: {
        offset: 140,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 24,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 32,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 104,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      profiles: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 128,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 136,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_pipe_shell_info_t": {
    size: 144,
    align: 8,
    fields: {
      make_solid: {
        offset: 140,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 24,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 32,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 104,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      profiles: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 128,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 132,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 136,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_pipe_shell_interpolated_law_info": {
    size: 152,
    align: 8,
    fields: {
      make_solid: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 36,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 40,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 112,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parameters: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sample_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      scales: {
        offset: 28,
        size: 4,
        type: "const double *",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 136,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 140,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 144,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_pipe_shell_interpolated_law_info_t": {
    size: 152,
    align: 8,
    fields: {
      make_solid: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 36,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 40,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 112,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parameters: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      sample_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      scales: {
        offset: 28,
        size: 4,
        type: "const double *",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 136,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 140,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 144,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_pipe_shell_linear_law_info": {
    size: 160,
    align: 8,
    fields: {
      make_solid: {
        offset: 156,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 40,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 48,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 120,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      scale_first: {
        offset: 24,
        size: 8,
        type: "double",
      },
      scale_last: {
        offset: 32,
        size: 8,
        type: "double",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 144,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 152,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_pipe_shell_linear_law_info_t": {
    size: 160,
    align: 8,
    fields: {
      make_solid: {
        offset: 156,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 40,
        size: 4,
        type: "cgl_prim_pipe_mode_t",
      },
      mode_axis: {
        offset: 48,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      mode_binormal: {
        offset: 120,
        size: 24,
        type: "cgl_direction3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      scale_first: {
        offset: 24,
        size: 8,
        type: "double",
      },
      scale_last: {
        offset: 32,
        size: 8,
        type: "double",
      },
      spine_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      transition: {
        offset: 144,
        size: 4,
        type: "cgl_prim_pipe_transition_t",
      },
      with_contact: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      with_correction: {
        offset: 152,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_prim_planar_face_info": {
    size: 24,
    align: 4,
    fields: {
      inner_wire_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_planar_face_info_t": {
    size: 24,
    align: 4,
    fields: {
      inner_wire_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_plane_info": {
    size: 96,
    align: 8,
    fields: {
      height: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      width: {
        offset: 80,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_plane_info_t": {
    size: 96,
    align: 8,
    fields: {
      height: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      width: {
        offset: 80,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_polyline_info": {
    size: 20,
    align: 4,
    fields: {
      closed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_polyline_info_t": {
    size: 20,
    align: 4,
    fields: {
      closed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_prism_info": {
    size: 48,
    align: 8,
    fields: {
      canonize: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      copy: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      direction: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_prism_info_t": {
    size: 48,
    align: 8,
    fields: {
      canonize: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      copy: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      direction: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_revol_info": {
    size: 80,
    align: 8,
    fields: {
      angle: {
        offset: 64,
        size: 8,
        type: "double",
      },
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      copy: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_revol_info_t": {
    size: 80,
    align: 8,
    fields: {
      angle: {
        offset: 64,
        size: 8,
        type: "double",
      },
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      copy: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      profile: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_ruled_surface_info": {
    size: 24,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      section_a: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      section_b: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_ruled_surface_info_t": {
    size: 24,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      section_a: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      section_b: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_sphere_info": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 104,
        size: 8,
        type: "double",
      },
      angle1: {
        offset: 88,
        size: 8,
        type: "double",
      },
      angle2: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_sphere_info_t": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 104,
        size: 8,
        type: "double",
      },
      angle1: {
        offset: 88,
        size: 8,
        type: "double",
      },
      angle2: {
        offset: 96,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_spline_info": {
    size: 32,
    align: 8,
    fields: {
      degree_max: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_spline_info_t": {
    size: 32,
    align: 8,
    fields: {
      degree_max: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_thick_solid_info": {
    size: 64,
    align: 8,
    fields: {
      closing_face_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      closing_faces: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      intersection: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 44,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      mode: {
        offset: 40,
        size: 4,
        type: "cgl_prim_offset_mode_t",
      },
      offset: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      self_intersection: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      solid: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_thick_solid_info_t": {
    size: 64,
    align: 8,
    fields: {
      closing_face_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      closing_faces: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      intersection: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 44,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      mode: {
        offset: 40,
        size: 4,
        type: "cgl_prim_offset_mode_t",
      },
      offset: {
        offset: 24,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      self_intersection: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      solid: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_prim_torus_info": {
    size: 120,
    align: 8,
    fields: {
      angle: {
        offset: 112,
        size: 8,
        type: "double",
      },
      angle1: {
        offset: 96,
        size: 8,
        type: "double",
      },
      angle2: {
        offset: 104,
        size: 8,
        type: "double",
      },
      major_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_torus_info_t": {
    size: 120,
    align: 8,
    fields: {
      angle: {
        offset: 112,
        size: 8,
        type: "double",
      },
      angle1: {
        offset: 96,
        size: 8,
        type: "double",
      },
      angle2: {
        offset: 104,
        size: 8,
        type: "double",
      },
      major_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      minor_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_tube_info": {
    size: 104,
    align: 8,
    fields: {
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      inner_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
      outer_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_tube_info_t": {
    size: 104,
    align: 8,
    fields: {
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      inner_radius: {
        offset: 88,
        size: 8,
        type: "double",
      },
      outer_radius: {
        offset: 80,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_twist_extrusion_info": {
    size: 104,
    align: 8,
    fields: {
      angle: {
        offset: 72,
        size: 8,
        type: "double",
      },
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      height: {
        offset: 64,
        size: 8,
        type: "double",
      },
      make_solid: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pres3d: {
        offset: 96,
        size: 8,
        type: "double",
      },
      profile_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      ruled: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      section_count: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_twist_extrusion_info_t": {
    size: 104,
    align: 8,
    fields: {
      angle: {
        offset: 72,
        size: 8,
        type: "double",
      },
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      height: {
        offset: 64,
        size: 8,
        type: "double",
      },
      make_solid: {
        offset: 84,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pres3d: {
        offset: 96,
        size: 8,
        type: "double",
      },
      profile_wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      ruled: {
        offset: 88,
        size: 4,
        type: "int32_t",
      },
      section_count: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_wedge_info": {
    size: 112,
    align: 8,
    fields: {
      dx: {
        offset: 80,
        size: 8,
        type: "double",
      },
      dy: {
        offset: 88,
        size: 8,
        type: "double",
      },
      dz: {
        offset: 96,
        size: 8,
        type: "double",
      },
      ltx: {
        offset: 104,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_prim_wedge_info_t": {
    size: 112,
    align: 8,
    fields: {
      dx: {
        offset: 80,
        size: 8,
        type: "double",
      },
      dy: {
        offset: 88,
        size: 8,
        type: "double",
      },
      dz: {
        offset: 96,
        size: 8,
        type: "double",
      },
      ltx: {
        offset: 104,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_ref_id": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_ref_kind_t",
      },
    },
  },
  "cgl_ref_id_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_ref_kind_t",
      },
    },
  },
  "cgl_revision_hash": {
    size: 32,
    align: 8,
    fields: {
      words: {
        offset: 0,
        size: 32,
        type: "uint64_t[4]",
      },
    },
  },
  "cgl_revision_hash_t": {
    size: 32,
    align: 8,
    fields: {
      words: {
        offset: 0,
        size: 32,
        type: "uint64_t[4]",
      },
    },
  },
  "cgl_shell_view": {
    size: 16,
    align: 4,
    fields: {
      face_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      is_closed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_shell_view_t": {
    size: 16,
    align: 4,
    fields: {
      face_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      is_closed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_sketch_constraint": {
    size: 128,
    align: 8,
    fields: {
      branch: {
        offset: 96,
        size: 4,
        type: "cgl_sketch_tangency_t",
      },
      first: {
        offset: 8,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      first_traversal: {
        offset: 100,
        size: 4,
        type: "cgl_sketch_traversal_t",
      },
      has_point_on_curve_interval: {
        offset: 108,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_sketch_relation_t",
      },
      point_on_curve_interval: {
        offset: 112,
        size: 16,
        type: "double[2]",
      },
      second: {
        offset: 48,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      second_traversal: {
        offset: 104,
        size: 4,
        type: "cgl_sketch_traversal_t",
      },
      value: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_constraint_t": {
    size: 128,
    align: 8,
    fields: {
      branch: {
        offset: 96,
        size: 4,
        type: "cgl_sketch_tangency_t",
      },
      first: {
        offset: 8,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      first_traversal: {
        offset: 100,
        size: 4,
        type: "cgl_sketch_traversal_t",
      },
      has_point_on_curve_interval: {
        offset: 108,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_sketch_relation_t",
      },
      point_on_curve_interval: {
        offset: 112,
        size: 16,
        type: "double[2]",
      },
      second: {
        offset: 48,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      second_traversal: {
        offset: 104,
        size: 4,
        type: "cgl_sketch_traversal_t",
      },
      value: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_contact": {
    size: 40,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      has_parameter_index: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      has_span_index: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      parameter: {
        offset: 8,
        size: 8,
        type: "double",
      },
      parameter_index: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      pole_index: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      selector: {
        offset: 4,
        size: 4,
        type: "cgl_sketch_role_t",
      },
      span_index: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_sketch_contact_t": {
    size: 40,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      has_parameter_index: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      has_span_index: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      parameter: {
        offset: 8,
        size: 8,
        type: "double",
      },
      parameter_index: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      pole_index: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      selector: {
        offset: 4,
        size: 4,
        type: "cgl_sketch_role_t",
      },
      span_index: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_sketch_curve_parameter": {
    size: 40,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      has_interval: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      interval: {
        offset: 24,
        size: 16,
        type: "double[2]",
      },
      is_fixed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      selector: {
        offset: 4,
        size: 4,
        type: "cgl_sketch_role_t",
      },
      value: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_curve_parameter_t": {
    size: 40,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      has_interval: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      interval: {
        offset: 24,
        size: 16,
        type: "double[2]",
      },
      is_fixed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      selector: {
        offset: 4,
        size: 4,
        type: "cgl_sketch_role_t",
      },
      value: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_curve_span": {
    size: 96,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      first: {
        offset: 8,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      last: {
        offset: 48,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      parameter_scale: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_curve_span_t": {
    size: 96,
    align: 8,
    fields: {
      entity_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      first: {
        offset: 8,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      last: {
        offset: 48,
        size: 40,
        type: "cgl_sketch_contact_t",
      },
      parameter_scale: {
        offset: 88,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_entity": {
    size: 104,
    align: 8,
    fields: {
      degree: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      has_weights: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_sketch_geometry_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      knot_offset: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      offset_basis_kind: {
        offset: 56,
        size: 4,
        type: "cgl_sketch_geometry_t",
      },
      offset_basis_parameter_origin: {
        offset: 96,
        size: 8,
        type: "double",
      },
      offset_first_parameter: {
        offset: 64,
        size: 8,
        type: "double",
      },
      offset_last_parameter: {
        offset: 72,
        size: 8,
        type: "double",
      },
      offset_parameter_origin: {
        offset: 88,
        size: 8,
        type: "double",
      },
      offset_parameter_scale: {
        offset: 80,
        size: 8,
        type: "double",
      },
      parameter_count: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      parameter_offset: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      segment_end_correction: {
        offset: 40,
        size: 16,
        type: "double[2]",
      },
    },
  },
  "cgl_sketch_entity_t": {
    size: 104,
    align: 8,
    fields: {
      degree: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      has_weights: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      is_periodic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_sketch_geometry_t",
      },
      knot_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      knot_offset: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      offset_basis_kind: {
        offset: 56,
        size: 4,
        type: "cgl_sketch_geometry_t",
      },
      offset_basis_parameter_origin: {
        offset: 96,
        size: 8,
        type: "double",
      },
      offset_first_parameter: {
        offset: 64,
        size: 8,
        type: "double",
      },
      offset_last_parameter: {
        offset: 72,
        size: 8,
        type: "double",
      },
      offset_parameter_origin: {
        offset: 88,
        size: 8,
        type: "double",
      },
      offset_parameter_scale: {
        offset: 80,
        size: 8,
        type: "double",
      },
      parameter_count: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      parameter_offset: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      pole_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      segment_end_correction: {
        offset: 40,
        size: 16,
        type: "double[2]",
      },
    },
  },
  "cgl_sketch_residual": {
    size: 16,
    align: 8,
    fields: {
      constraint_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      maximum: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_residual_t": {
    size: 16,
    align: 8,
    fields: {
      constraint_index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      maximum: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_solver_options": {
    size: 56,
    align: 8,
    fields: {
      geometry_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      length_scale: {
        offset: 8,
        size: 8,
        type: "double",
      },
      max_equations: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      max_iterations: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      max_variables: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rank_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_solver_options_t": {
    size: 56,
    align: 8,
    fields: {
      geometry_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      length_scale: {
        offset: 8,
        size: 8,
        type: "double",
      },
      max_equations: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      max_iterations: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      max_variables: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rank_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_sketch_solver_report": {
    size: 64,
    align: 8,
    fields: {
      curve_parameter_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      curve_span_count: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      degrees_of_freedom: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      entity_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      invalid_constraint_index: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      invalid_parameter_index: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      invalid_span_index: {
        offset: 52,
        size: 4,
        type: "uint32_t",
      },
      iterations: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      maximum_residual: {
        offset: 56,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rank: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      residual_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_sketch_solver_state_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      variables: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_sketch_solver_report_t": {
    size: 64,
    align: 8,
    fields: {
      curve_parameter_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      curve_span_count: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      degrees_of_freedom: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      entity_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      invalid_constraint_index: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      invalid_parameter_index: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      invalid_span_index: {
        offset: 52,
        size: 4,
        type: "uint32_t",
      },
      iterations: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      maximum_residual: {
        offset: 56,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rank: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      residual_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_sketch_solver_state_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      variables: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_solid_view": {
    size: 12,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      shell_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_solid_view_t": {
    size: 12,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      shell_count: {
        offset: 8,
        size: 4,
        type: "size_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_supplemental_key": {
    size: 56,
    align: 4,
    fields: {
      allocation: {
        offset: 32,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      counter: {
        offset: 52,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      store: {
        offset: 16,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      store_type: {
        offset: 0,
        size: 16,
        type: "cgl_graph_guid_t",
      },
    },
  },
  "cgl_supplemental_key_t": {
    size: 56,
    align: 4,
    fields: {
      allocation: {
        offset: 32,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      counter: {
        offset: 52,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      store: {
        offset: 16,
        size: 16,
        type: "cgl_graph_guid_t",
      },
      store_type: {
        offset: 0,
        size: 16,
        type: "cgl_graph_guid_t",
      },
    },
  },
  "cgl_surface_approximated_info": {
    size: 40,
    align: 8,
    fields: {
      degree_max: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_approximated_info_t": {
    size: 40,
    align: 8,
    fields: {
      degree_max: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_bezier": {
    size: 20,
    align: 4,
    fields: {
      is_rational: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      u_degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_bezier_create_info": {
    size: 24,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      weights: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_surface_bezier_create_info_t": {
    size: 24,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      weights: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_surface_bezier_t": {
    size: 20,
    align: 4,
    fields: {
      is_rational: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      u_degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_boundary_curves_create_info": {
    size: 20,
    align: 4,
    fields: {
      curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      style: {
        offset: 16,
        size: 4,
        type: "cgl_surface_filling_style_t",
      },
    },
  },
  "cgl_surface_boundary_curves_create_info_t": {
    size: 20,
    align: 4,
    fields: {
      curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      style: {
        offset: 16,
        size: 4,
        type: "cgl_surface_filling_style_t",
      },
    },
  },
  "cgl_surface_bspline": {
    size: 36,
    align: 4,
    fields: {
      is_rational: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_u_periodic: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      is_v_periodic: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      u_degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      u_knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      u_pole_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_knot_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      v_pole_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_bspline_create_info": {
    size: 64,
    align: 4,
    fields: {
      is_u_periodic: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      is_v_periodic: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_degree: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      u_knot_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      u_knots: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      u_multiplicities: {
        offset: 28,
        size: 4,
        type: "const int32_t *",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      v_knot_count: {
        offset: 44,
        size: 4,
        type: "size_t",
      },
      v_knots: {
        offset: 36,
        size: 4,
        type: "const double *",
      },
      v_multiplicities: {
        offset: 40,
        size: 4,
        type: "const int32_t *",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      weights: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_surface_bspline_create_info_t": {
    size: 64,
    align: 4,
    fields: {
      is_u_periodic: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      is_v_periodic: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      poles: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_degree: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      u_knot_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      u_knots: {
        offset: 24,
        size: 4,
        type: "const double *",
      },
      u_multiplicities: {
        offset: 28,
        size: 4,
        type: "const int32_t *",
      },
      u_pole_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      v_knot_count: {
        offset: 44,
        size: 4,
        type: "size_t",
      },
      v_knots: {
        offset: 36,
        size: 4,
        type: "const double *",
      },
      v_multiplicities: {
        offset: 40,
        size: 4,
        type: "const int32_t *",
      },
      v_pole_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      weights: {
        offset: 20,
        size: 4,
        type: "const double *",
      },
    },
  },
  "cgl_surface_bspline_t": {
    size: 36,
    align: 4,
    fields: {
      is_rational: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      is_u_periodic: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      is_v_periodic: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      u_degree: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      u_knot_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      u_pole_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      v_degree: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_knot_count: {
        offset: 32,
        size: 4,
        type: "size_t",
      },
      v_pole_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_curve_grid_create_info": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      u_curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      u_curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      v_curve_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      v_curves: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
    },
  },
  "cgl_surface_curve_grid_create_info_t": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      u_curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      u_curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      v_curve_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      v_curves: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
    },
  },
  "cgl_surface_d1_result": {
    size: 72,
    align: 8,
    fields: {
      du: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      dv: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_surface_d1_result_t": {
    size: 72,
    align: 8,
    fields: {
      du: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      dv: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_surface_d2_result": {
    size: 144,
    align: 8,
    fields: {
      du: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      duu: {
        offset: 72,
        size: 24,
        type: "cgl_vector3_t",
      },
      duv: {
        offset: 120,
        size: 24,
        type: "cgl_vector3_t",
      },
      dv: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      dvv: {
        offset: 96,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_surface_d2_result_t": {
    size: 144,
    align: 8,
    fields: {
      du: {
        offset: 24,
        size: 24,
        type: "cgl_vector3_t",
      },
      duu: {
        offset: 72,
        size: 24,
        type: "cgl_vector3_t",
      },
      duv: {
        offset: 120,
        size: 24,
        type: "cgl_vector3_t",
      },
      dv: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
      dvv: {
        offset: 96,
        size: 24,
        type: "cgl_vector3_t",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_surface_extrusion_create_info": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      direction: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_extrusion_create_info_t": {
    size: 40,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      direction: {
        offset: 16,
        size: 24,
        type: "cgl_vector3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_gordon_create_info": {
    size: 40,
    align: 8,
    fields: {
      guide_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      guides: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      profile_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      profiles: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_gordon_create_info_t": {
    size: 40,
    align: 8,
    fields: {
      guide_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      guides: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parallel: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      profile_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      profiles: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_id": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_id_t": {
    size: 4,
    align: 4,
    fields: {
      index: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_interpolated_info": {
    size: 24,
    align: 4,
    fields: {
      is_u_periodic: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_interpolated_info_t": {
    size: 24,
    align: 4,
    fields: {
      is_u_periodic: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_offset_create_info": {
    size: 24,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_offset_create_info_t": {
    size: 24,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      offset: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_pipe_create_info": {
    size: 48,
    align: 8,
    fields: {
      continuity: {
        offset: 32,
        size: 4,
        type: "cgl_continuity_t",
      },
      max_degree: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      path: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      polynomial: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      radius: {
        offset: 16,
        size: 8,
        type: "double",
      },
      section: {
        offset: 12,
        size: 4,
        type: "cgl_curve_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_pipe_create_info_t": {
    size: 48,
    align: 8,
    fields: {
      continuity: {
        offset: 32,
        size: 4,
        type: "cgl_continuity_t",
      },
      max_degree: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      path: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      polynomial: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      radius: {
        offset: 16,
        size: 8,
        type: "double",
      },
      section: {
        offset: 12,
        size: 4,
        type: "cgl_curve_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_pipe_result": {
    size: 24,
    align: 8,
    fields: {
      error: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_pipe_result_t": {
    size: 24,
    align: 8,
    fields: {
      error: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_plate_curve_constraint": {
    size: 12,
    align: 4,
    fields: {
      continuity: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      curve: {
        offset: 4,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      surface: {
        offset: 0,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_plate_curve_constraint_t": {
    size: 12,
    align: 4,
    fields: {
      continuity: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      curve: {
        offset: 4,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      surface: {
        offset: 0,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_plate_options": {
    size: 112,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      approximation_tolerance: {
        offset: 88,
        size: 8,
        type: "double",
      },
      curvature_tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      initial_surface: {
        offset: 56,
        size: 4,
        type: "cgl_surface_id_t",
      },
      iterations: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 100,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plate_degree: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      points_per_curve: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      require_reported_tolerances: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      support_curve_count: {
        offset: 36,
        size: 4,
        type: "size_t",
      },
      support_curves: {
        offset: 32,
        size: 4,
        type: "const cgl_surface_plate_curve_constraint_t *",
      },
      support_point_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      support_points: {
        offset: 24,
        size: 4,
        type: "const cgl_surface_plate_point_constraint_t *",
      },
      tolerance: {
        offset: 80,
        size: 8,
        type: "double",
      },
      tolerance_2d: {
        offset: 72,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_plate_options_t": {
    size: 112,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      approximation_tolerance: {
        offset: 88,
        size: 8,
        type: "double",
      },
      curvature_tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 16,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      initial_surface: {
        offset: 56,
        size: 4,
        type: "cgl_surface_id_t",
      },
      iterations: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 100,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 96,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plate_degree: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      points_per_curve: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      require_reported_tolerances: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      support_curve_count: {
        offset: 36,
        size: 4,
        type: "size_t",
      },
      support_curves: {
        offset: 32,
        size: 4,
        type: "const cgl_surface_plate_curve_constraint_t *",
      },
      support_point_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      support_points: {
        offset: 24,
        size: 4,
        type: "const cgl_surface_plate_point_constraint_t *",
      },
      tolerance: {
        offset: 80,
        size: 8,
        type: "double",
      },
      tolerance_2d: {
        offset: 72,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_plate_point_constraint": {
    size: 32,
    align: 8,
    fields: {
      continuity: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      surface: {
        offset: 0,
        size: 4,
        type: "cgl_surface_id_t",
      },
      u: {
        offset: 8,
        size: 8,
        type: "double",
      },
      v: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_plate_point_constraint_t": {
    size: 32,
    align: 8,
    fields: {
      continuity: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      surface: {
        offset: 0,
        size: 4,
        type: "cgl_surface_id_t",
      },
      u: {
        offset: 8,
        size: 8,
        type: "double",
      },
      v: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_plate_result": {
    size: 56,
    align: 8,
    fields: {
      approximation_error: {
        offset: 40,
        size: 8,
        type: "double",
      },
      criterion_error: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_angle_error: {
        offset: 24,
        size: 8,
        type: "double",
      },
      curve_constraint_error: {
        offset: 16,
        size: 8,
        type: "double",
      },
      curve_curvature_error: {
        offset: 32,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_plate_result_t": {
    size: 56,
    align: 8,
    fields: {
      approximation_error: {
        offset: 40,
        size: 8,
        type: "double",
      },
      criterion_error: {
        offset: 48,
        size: 8,
        type: "double",
      },
      curve_angle_error: {
        offset: 24,
        size: 8,
        type: "double",
      },
      curve_constraint_error: {
        offset: 16,
        size: 8,
        type: "double",
      },
      curve_curvature_error: {
        offset: 32,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_surface_point_grid_create_info": {
    size: 48,
    align: 8,
    fields: {
      degree_max: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      is_u_periodic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 20,
        size: 4,
        type: "cgl_surface_point_grid_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_point_grid_create_info_t": {
    size: 48,
    align: 8,
    fields: {
      degree_max: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      degree_min: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      is_u_periodic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 20,
        size: 4,
        type: "cgl_surface_point_grid_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      points: {
        offset: 8,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_point_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      v_point_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
    },
  },
  "cgl_surface_rectangular_trimmed_create_info": {
    size: 56,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
      u_sense: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      v_first: {
        offset: 32,
        size: 8,
        type: "double",
      },
      v_last: {
        offset: 40,
        size: 8,
        type: "double",
      },
      v_sense: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_surface_rectangular_trimmed_create_info_t": {
    size: 56,
    align: 8,
    fields: {
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      u_first: {
        offset: 16,
        size: 8,
        type: "double",
      },
      u_last: {
        offset: 24,
        size: 8,
        type: "double",
      },
      u_sense: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      v_first: {
        offset: 32,
        size: 8,
        type: "double",
      },
      v_last: {
        offset: 40,
        size: 8,
        type: "double",
      },
      v_sense: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_surface_revolution_create_info": {
    size: 64,
    align: 8,
    fields: {
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_revolution_create_info_t": {
    size: 64,
    align: 8,
    fields: {
      axis: {
        offset: 16,
        size: 48,
        type: "cgl_axis1_placement_t",
      },
      basis: {
        offset: 8,
        size: 4,
        type: "cgl_curve_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_sections_create_info": {
    size: 24,
    align: 8,
    fields: {
      curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_sections_create_info_t": {
    size: 24,
    align: 8,
    fields: {
      curve_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      curves: {
        offset: 8,
        size: 4,
        type: "const cgl_curve_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_subject": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_subject_t": {
    size: 8,
    align: 4,
    fields: {
      index: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_surface_surface_extremum": {
    size: 88,
    align: 8,
    fields: {
      distance: {
        offset: 80,
        size: 8,
        type: "double",
      },
      point_a: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      point_b: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      u_a: {
        offset: 48,
        size: 8,
        type: "double",
      },
      u_b: {
        offset: 64,
        size: 8,
        type: "double",
      },
      v_a: {
        offset: 56,
        size: 8,
        type: "double",
      },
      v_b: {
        offset: 72,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_surface_surface_extremum_t": {
    size: 88,
    align: 8,
    fields: {
      distance: {
        offset: 80,
        size: 8,
        type: "double",
      },
      point_a: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      point_b: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      u_a: {
        offset: 48,
        size: 8,
        type: "double",
      },
      u_b: {
        offset: 64,
        size: 8,
        type: "double",
      },
      v_a: {
        offset: 56,
        size: 8,
        type: "double",
      },
      v_b: {
        offset: 72,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_text_info": {
    size: 112,
    align: 8,
    fields: {
      font_aspect: {
        offset: 92,
        size: 4,
        type: "cgl_text_font_aspect_t",
      },
      font_family: {
        offset: 84,
        size: 4,
        type: "const char *",
      },
      font_path: {
        offset: 88,
        size: 4,
        type: "const char *",
      },
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      horizontal_align: {
        offset: 104,
        size: 4,
        type: "cgl_text_halign_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      utf8_text: {
        offset: 80,
        size: 4,
        type: "const char *",
      },
      vertical_align: {
        offset: 108,
        size: 4,
        type: "cgl_text_valign_t",
      },
    },
  },
  "cgl_text_info_t": {
    size: 112,
    align: 8,
    fields: {
      font_aspect: {
        offset: 92,
        size: 4,
        type: "cgl_text_font_aspect_t",
      },
      font_family: {
        offset: 84,
        size: 4,
        type: "const char *",
      },
      font_path: {
        offset: 88,
        size: 4,
        type: "const char *",
      },
      height: {
        offset: 96,
        size: 8,
        type: "double",
      },
      horizontal_align: {
        offset: 104,
        size: 4,
        type: "cgl_text_halign_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 8,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      utf8_text: {
        offset: 80,
        size: 4,
        type: "const char *",
      },
      vertical_align: {
        offset: 108,
        size: 4,
        type: "cgl_text_valign_t",
      },
    },
  },
  "cgl_text_metrics": {
    size: 80,
    align: 8,
    fields: {
      ascender: {
        offset: 56,
        size: 8,
        type: "double",
      },
      bottom: {
        offset: 40,
        size: 8,
        type: "double",
      },
      descender: {
        offset: 64,
        size: 8,
        type: "double",
      },
      height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      left: {
        offset: 24,
        size: 8,
        type: "double",
      },
      line_spacing: {
        offset: 72,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      right: {
        offset: 32,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      top: {
        offset: 48,
        size: 8,
        type: "double",
      },
      width: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_text_metrics_t": {
    size: 80,
    align: 8,
    fields: {
      ascender: {
        offset: 56,
        size: 8,
        type: "double",
      },
      bottom: {
        offset: 40,
        size: 8,
        type: "double",
      },
      descender: {
        offset: 64,
        size: 8,
        type: "double",
      },
      height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      left: {
        offset: 24,
        size: 8,
        type: "double",
      },
      line_spacing: {
        offset: 72,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      right: {
        offset: 32,
        size: 8,
        type: "double",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      top: {
        offset: 48,
        size: 8,
        type: "double",
      },
      width: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_axis_hit": {
    size: 88,
    align: 8,
    fields: {
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_normal: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      location: {
        offset: 84,
        size: 4,
        type: "cgl_topo_point_class_t",
      },
      normal: {
        offset: 56,
        size: 24,
        type: "cgl_direction3_t",
      },
      parameter: {
        offset: 48,
        size: 8,
        type: "double",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      uv: {
        offset: 32,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_topo_axis_hit_t": {
    size: 88,
    align: 8,
    fields: {
      face: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_normal: {
        offset: 80,
        size: 4,
        type: "int32_t",
      },
      location: {
        offset: 84,
        size: 4,
        type: "cgl_topo_point_class_t",
      },
      normal: {
        offset: 56,
        size: 24,
        type: "cgl_direction3_t",
      },
      parameter: {
        offset: 48,
        size: 8,
        type: "double",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      uv: {
        offset: 32,
        size: 16,
        type: "cgl_point2_t",
      },
    },
  },
  "cgl_topo_defeature_options": {
    size: 28,
    align: 4,
    fields: {
      max_threads: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      selection_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      selections: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_defeature_options_t": {
    size: 28,
    align: 4,
    fields: {
      max_threads: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      selection_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      selections: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_distance_options": {
    size: 32,
    align: 8,
    fields: {
      max_threads: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      solution_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      source: {
        offset: 24,
        size: 4,
        type: "cgl_topo_geometry_source_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_bounding_boxes: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      use_solid_containment: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_distance_options_t": {
    size: 32,
    align: 8,
    fields: {
      max_threads: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      solution_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      source: {
        offset: 24,
        size: 4,
        type: "cgl_topo_geometry_source_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      use_bounding_boxes: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      use_solid_containment: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_distance_request": {
    size: 208,
    align: 8,
    fields: {
      first: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first_placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      second: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      second_placement: {
        offset: 112,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_topo_distance_request_t": {
    size: 208,
    align: 8,
    fields: {
      first: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first_placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      second: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      second_placement: {
        offset: 112,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_topo_distance_support": {
    size: 80,
    align: 8,
    fields: {
      has_parameter: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      has_uv: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 32,
        size: 4,
        type: "cgl_topo_support_kind_t",
      },
      mesh_element: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      parameter: {
        offset: 40,
        size: 8,
        type: "double",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      reserved: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      source: {
        offset: 36,
        size: 4,
        type: "cgl_topo_support_source_t",
      },
      u: {
        offset: 48,
        size: 8,
        type: "double",
      },
      v: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_distance_support_t": {
    size: 80,
    align: 8,
    fields: {
      has_parameter: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      has_uv: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 32,
        size: 4,
        type: "cgl_topo_support_kind_t",
      },
      mesh_element: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      node: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      parameter: {
        offset: 40,
        size: 8,
        type: "double",
      },
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      reserved: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      source: {
        offset: 36,
        size: 4,
        type: "cgl_topo_support_source_t",
      },
      u: {
        offset: 48,
        size: 8,
        type: "double",
      },
      v: {
        offset: 56,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_draft_faces_options": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      face_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      faces: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_inside: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      neutral_normal: {
        offset: 72,
        size: 24,
        type: "cgl_direction3_t",
      },
      neutral_point: {
        offset: 48,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pull_direction: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_draft_faces_options_t": {
    size: 112,
    align: 8,
    fields: {
      angle: {
        offset: 96,
        size: 8,
        type: "double",
      },
      face_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      faces: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      keep_inside: {
        offset: 104,
        size: 4,
        type: "int32_t",
      },
      neutral_normal: {
        offset: 72,
        size: 24,
        type: "cgl_direction3_t",
      },
      neutral_point: {
        offset: 48,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pull_direction: {
        offset: 24,
        size: 24,
        type: "cgl_direction3_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_edge_blend_options": {
    size: 64,
    align: 8,
    fields: {
      chamfer_dist1: {
        offset: 48,
        size: 8,
        type: "double",
      },
      chamfer_dist2: {
        offset: 56,
        size: 8,
        type: "double",
      },
      chamfer_face_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      chamfer_faces: {
        offset: 24,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      chamfer_mode: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 32,
        size: 8,
        type: "double",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_edge_blend_options_t": {
    size: 64,
    align: 8,
    fields: {
      chamfer_dist1: {
        offset: 48,
        size: 8,
        type: "double",
      },
      chamfer_dist2: {
        offset: 56,
        size: 8,
        type: "double",
      },
      chamfer_face_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      chamfer_faces: {
        offset: 24,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      chamfer_mode: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      radius: {
        offset: 32,
        size: 8,
        type: "double",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_edge_use": {
    size: 56,
    align: 4,
    fields: {
      coedge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      edge_orientation: {
        offset: 52,
        size: 4,
        type: "cgl_orientation_t",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_orientation: {
        offset: 48,
        size: 4,
        type: "cgl_orientation_t",
      },
      face_ref: {
        offset: 32,
        size: 8,
        type: "cgl_ref_id_t",
      },
      loop: {
        offset: 40,
        size: 8,
        type: "cgl_node_id_t",
      },
      shell_ref: {
        offset: 24,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_topo_edge_use_t": {
    size: 56,
    align: 4,
    fields: {
      coedge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      edge_orientation: {
        offset: 52,
        size: 4,
        type: "cgl_orientation_t",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      face_orientation: {
        offset: 48,
        size: 4,
        type: "cgl_orientation_t",
      },
      face_ref: {
        offset: 32,
        size: 8,
        type: "cgl_ref_id_t",
      },
      loop: {
        offset: 40,
        size: 8,
        type: "cgl_node_id_t",
      },
      shell_ref: {
        offset: 24,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_topo_edges_to_wires_options": {
    size: 20,
    align: 4,
    fields: {
      allow_open: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_edges_to_wires_options_t": {
    size: 20,
    align: 4,
    fields: {
      allow_open: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_explore_info": {
    size: 160,
    align: 8,
    fields: {
      accumulate_orientation: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      accumulate_transform: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      direction: {
        offset: 8,
        size: 4,
        type: "cgl_topo_explore_direction_t",
      },
      emit_pruned: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      include_root: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      max_depth: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      mode: {
        offset: 12,
        size: 4,
        type: "cgl_topo_explore_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      prune_kind_mask: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      start_orientation: {
        offset: 152,
        size: 4,
        type: "cgl_orientation_t",
      },
      start_transform: {
        offset: 56,
        size: 96,
        type: "cgl_transform3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_kind_mask: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_explore_info_t": {
    size: 160,
    align: 8,
    fields: {
      accumulate_orientation: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      accumulate_transform: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      direction: {
        offset: 8,
        size: 4,
        type: "cgl_topo_explore_direction_t",
      },
      emit_pruned: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      include_root: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      max_depth: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      mode: {
        offset: 12,
        size: 4,
        type: "cgl_topo_explore_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      prune_kind_mask: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      start_orientation: {
        offset: 152,
        size: 4,
        type: "cgl_orientation_t",
      },
      start_transform: {
        offset: 56,
        size: 96,
        type: "cgl_transform3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      target_kind_mask: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_explorer": {
    size: 136,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      state: {
        offset: 8,
        size: 128,
        type: "uint64_t[16]",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_explorer_t": {
    size: 136,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      state: {
        offset: 8,
        size: 128,
        type: "uint64_t[16]",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_face_chamfer_2d_options": {
    size: 40,
    align: 8,
    fields: {
      distance1: {
        offset: 24,
        size: 8,
        type: "double",
      },
      distance2: {
        offset: 32,
        size: 8,
        type: "double",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_topo_face_chamfer_2d_options_t": {
    size: 40,
    align: 8,
    fields: {
      distance1: {
        offset: 24,
        size: 8,
        type: "double",
      },
      distance2: {
        offset: 32,
        size: 8,
        type: "double",
      },
      face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_topo_face_intersection_branch": {
    size: 64,
    align: 8,
    fields: {
      boundary_coedge: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
      boundary_state: {
        offset: 48,
        size: 4,
        type: "cgl_topo_point_class_t",
      },
      curve: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      first: {
        offset: 24,
        size: 8,
        type: "double",
      },
      last: {
        offset: 32,
        size: 8,
        type: "double",
      },
      operand: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      orientation: {
        offset: 12,
        size: 4,
        type: "cgl_orientation_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_sheet: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_sheet: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_face_intersection_branch_t": {
    size: 64,
    align: 8,
    fields: {
      boundary_coedge: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
      boundary_state: {
        offset: 48,
        size: 4,
        type: "cgl_topo_point_class_t",
      },
      curve: {
        offset: 16,
        size: 4,
        type: "cgl_curve2d_id_t",
      },
      first: {
        offset: 24,
        size: 8,
        type: "double",
      },
      last: {
        offset: 32,
        size: 8,
        type: "double",
      },
      operand: {
        offset: 0,
        size: 4,
        type: "int32_t",
      },
      orientation: {
        offset: 12,
        size: 4,
        type: "cgl_orientation_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      u_sheet: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      v_sheet: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_face_intersection_options": {
    size: 56,
    align: 8,
    fields: {
      approximate: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      approximation_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      arc_tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      keep_boundary_contacts: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parameter_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      reserved: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tangent_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      use_geometric_intersection: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_face_intersection_options_t": {
    size: 56,
    align: 8,
    fields: {
      approximate: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      approximation_tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
      arc_tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      keep_boundary_contacts: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parameter_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      reserved: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tangent_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      use_geometric_intersection: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_face_intersection_result": {
    size: 40,
    align: 8,
    fields: {
      branch_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_face_intersection_completion_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      reserved: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      segment_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_face_intersection_result_t": {
    size: 40,
    align: 8,
    fields: {
      branch_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_face_intersection_completion_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      reserved: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      segment_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_face_intersection_segment": {
    size: 72,
    align: 8,
    fields: {
      curve: {
        offset: 0,
        size: 4,
        type: "cgl_curve_id_t",
      },
      first: {
        offset: 8,
        size: 8,
        type: "double",
      },
      first_branch: {
        offset: 48,
        size: 8,
        type: "int64_t",
      },
      first_vertex: {
        offset: 32,
        size: 8,
        type: "int64_t",
      },
      last: {
        offset: 16,
        size: 8,
        type: "double",
      },
      last_vertex: {
        offset: 40,
        size: 8,
        type: "int64_t",
      },
      second_branch: {
        offset: 56,
        size: 8,
        type: "int64_t",
      },
      split_count: {
        offset: 64,
        size: 8,
        type: "uint64_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_face_intersection_segment_t": {
    size: 72,
    align: 8,
    fields: {
      curve: {
        offset: 0,
        size: 4,
        type: "cgl_curve_id_t",
      },
      first: {
        offset: 8,
        size: 8,
        type: "double",
      },
      first_branch: {
        offset: 48,
        size: 8,
        type: "int64_t",
      },
      first_vertex: {
        offset: 32,
        size: 8,
        type: "int64_t",
      },
      last: {
        offset: 16,
        size: 8,
        type: "double",
      },
      last_vertex: {
        offset: 40,
        size: 8,
        type: "int64_t",
      },
      second_branch: {
        offset: 56,
        size: 8,
        type: "int64_t",
      },
      split_count: {
        offset: 64,
        size: 8,
        type: "uint64_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_face_intersection_vertex": {
    size: 32,
    align: 8,
    fields: {
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_face_intersection_vertex_t": {
    size: 32,
    align: 8,
    fields: {
      point: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_face_to_arcs_options": {
    size: 24,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      source: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_face_to_arcs_options_t": {
    size: 24,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      source: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_feature_composition": {
    size: 16,
    align: 8,
    fields: {
      child_detection: {
        offset: 8,
        size: 8,
        type: "uint64_t",
      },
      parent_detection: {
        offset: 0,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_feature_composition_t": {
    size: 16,
    align: 8,
    fields: {
      child_detection: {
        offset: 8,
        size: 8,
        type: "uint64_t",
      },
      parent_detection: {
        offset: 0,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_feature_detection": {
    size: 32,
    align: 8,
    fields: {
      face_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      feature_node_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_topo_feature_kind_t",
      },
      reserved: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      target_node: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_feature_detection_t": {
    size: 32,
    align: 8,
    fields: {
      face_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      feature_node_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
      kind: {
        offset: 0,
        size: 4,
        type: "cgl_topo_feature_kind_t",
      },
      reserved: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      target_node: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_feature_options": {
    size: 24,
    align: 8,
    fields: {
      kind_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      kinds: {
        offset: 16,
        size: 4,
        type: "const cgl_topo_feature_kind_t *",
      },
      linear_tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_feature_options_t": {
    size: 24,
    align: 8,
    fields: {
      kind_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      kinds: {
        offset: 16,
        size: 4,
        type: "const cgl_topo_feature_kind_t *",
      },
      linear_tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_feature_report": {
    size: 40,
    align: 8,
    fields: {
      catalog_kind_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
      composition_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      detection_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      diagnostics: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 8,
        size: 4,
        type: "cgl_topo_feature_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_feature_report_t": {
    size: 40,
    align: 8,
    fields: {
      catalog_kind_count: {
        offset: 16,
        size: 8,
        type: "uint64_t",
      },
      composition_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      detection_count: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      diagnostics: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      status: {
        offset: 8,
        size: 4,
        type: "cgl_topo_feature_status_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_filling_options": {
    size: 80,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      anisotropic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      continuity: {
        offset: 16,
        size: 4,
        type: "cgl_topo_filling_continuity_t",
      },
      curvature_tolerance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      degree: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      iteration_count: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count_on_curve: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 40,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_filling_options_t": {
    size: 80,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      anisotropic: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      continuity: {
        offset: 16,
        size: 4,
        type: "cgl_topo_filling_continuity_t",
      },
      curvature_tolerance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      degree: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      iteration_count: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count_on_curve: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 40,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_filling_patch_edge": {
    size: 24,
    align: 4,
    fields: {
      continuity: {
        offset: 16,
        size: 4,
        type: "cgl_topo_filling_continuity_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      is_boundary: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      support_face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_filling_patch_edge_t": {
    size: 24,
    align: 4,
    fields: {
      continuity: {
        offset: 16,
        size: 4,
        type: "cgl_topo_filling_continuity_t",
      },
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      is_boundary: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      support_face: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_filling_patch_options": {
    size: 80,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      anisotropic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      curvature_tolerance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      degree: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_topo_filling_patch_edge_t *",
      },
      iteration_count: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      point_count_on_curve: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      points: {
        offset: 16,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 40,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_filling_patch_options_t": {
    size: 80,
    align: 8,
    fields: {
      angular_tolerance: {
        offset: 56,
        size: 8,
        type: "double",
      },
      anisotropic: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      curvature_tolerance: {
        offset: 64,
        size: 8,
        type: "double",
      },
      degree: {
        offset: 24,
        size: 4,
        type: "int32_t",
      },
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_topo_filling_patch_edge_t *",
      },
      iteration_count: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      max_segments: {
        offset: 76,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      point_count_on_curve: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      points: {
        offset: 16,
        size: 4,
        type: "const cgl_point3_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 40,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_fuse_edges_options": {
    size: 40,
    align: 8,
    fields: {
      avoid_edge_count: {
        offset: 36,
        size: 4,
        type: "size_t",
      },
      avoid_edges: {
        offset: 32,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      concat_bsplines: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      include_edge_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      include_edges: {
        offset: 24,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      validate_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_fuse_edges_options_t": {
    size: 40,
    align: 8,
    fields: {
      avoid_edge_count: {
        offset: 36,
        size: 4,
        type: "size_t",
      },
      avoid_edges: {
        offset: 32,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      concat_bsplines: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      include_edge_count: {
        offset: 28,
        size: 4,
        type: "size_t",
      },
      include_edges: {
        offset: 24,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
      validate_result: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_fuse_edges_result": {
    size: 56,
    align: 8,
    fields: {
      attribute_conflicts: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      fused_edge_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      geometry_candidates: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      is_done: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      post_commit_failure_count: {
        offset: 48,
        size: 8,
        type: "uint64_t",
      },
      rejected_chain_count: {
        offset: 40,
        size: 8,
        type: "uint64_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      topology_candidates: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_fuse_edges_result_t": {
    size: 56,
    align: 8,
    fields: {
      attribute_conflicts: {
        offset: 24,
        size: 8,
        type: "uint64_t",
      },
      fused_edge_count: {
        offset: 32,
        size: 8,
        type: "uint64_t",
      },
      geometry_candidates: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      is_done: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      post_commit_failure_count: {
        offset: 48,
        size: 8,
        type: "uint64_t",
      },
      rejected_chain_count: {
        offset: 40,
        size: 8,
        type: "uint64_t",
      },
      reserved: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      topology_candidates: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_topo_fuse_post_commit_failure": {
    size: 12,
    align: 4,
    fields: {
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      issue: {
        offset: 8,
        size: 4,
        type: "cgl_topo_fuse_post_commit_issue_t",
      },
    },
  },
  "cgl_topo_fuse_post_commit_failure_t": {
    size: 12,
    align: 4,
    fields: {
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      issue: {
        offset: 8,
        size: 4,
        type: "cgl_topo_fuse_post_commit_issue_t",
      },
    },
  },
  "cgl_topo_fuse_rejected_chain": {
    size: 24,
    align: 4,
    fields: {
      edge_count: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      face_count: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      first_edge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      reason: {
        offset: 0,
        size: 4,
        type: "cgl_topo_fuse_rejection_reason_t",
      },
      reserved: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_fuse_rejected_chain_t": {
    size: 24,
    align: 4,
    fields: {
      edge_count: {
        offset: 4,
        size: 4,
        type: "uint32_t",
      },
      face_count: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      first_edge: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      reason: {
        offset: 0,
        size: 4,
        type: "cgl_topo_fuse_rejection_reason_t",
      },
      reserved: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_hlr_options": {
    size: 136,
    align: 8,
    fields: {
      focus: {
        offset: 112,
        size: 8,
        type: "double",
      },
      include_hidden: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      include_outline: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      include_smooth: {
        offset: 124,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 132,
        size: 4,
        type: "cgl_topo_hlr_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      projection_frame: {
        offset: 16,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_hlr_options_t": {
    size: 136,
    align: 8,
    fields: {
      focus: {
        offset: 112,
        size: 8,
        type: "double",
      },
      include_hidden: {
        offset: 120,
        size: 4,
        type: "int32_t",
      },
      include_outline: {
        offset: 128,
        size: 4,
        type: "int32_t",
      },
      include_smooth: {
        offset: 124,
        size: 4,
        type: "int32_t",
      },
      mode: {
        offset: 132,
        size: 4,
        type: "cgl_topo_hlr_mode_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      projection_frame: {
        offset: 16,
        size: 96,
        type: "cgl_axis3_placement_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_hlr_result": {
    size: 76,
    align: 4,
    fields: {
      graph: {
        offset: 8,
        size: 4,
        type: "cgl_graph_t *",
      },
      hidden_outline: {
        offset: 68,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_seam: {
        offset: 60,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_sharp: {
        offset: 44,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_smooth: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      visible_outline: {
        offset: 36,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_seam: {
        offset: 28,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_sharp: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_smooth: {
        offset: 20,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_hlr_result_t": {
    size: 76,
    align: 4,
    fields: {
      graph: {
        offset: 8,
        size: 4,
        type: "cgl_graph_t *",
      },
      hidden_outline: {
        offset: 68,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_seam: {
        offset: 60,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_sharp: {
        offset: 44,
        size: 8,
        type: "cgl_node_id_t",
      },
      hidden_smooth: {
        offset: 52,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      visible_outline: {
        offset: 36,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_seam: {
        offset: 28,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_sharp: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      visible_smooth: {
        offset: 20,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_hlr_span": {
    size: 128,
    align: 8,
    fields: {
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first: {
        offset: 104,
        size: 8,
        type: "double",
      },
      last: {
        offset: 112,
        size: 8,
        type: "double",
      },
      placement: {
        offset: 8,
        size: 96,
        type: "cgl_transform3_t",
      },
      visibility: {
        offset: 120,
        size: 4,
        type: "cgl_topo_hlr_visibility_t",
      },
    },
  },
  "cgl_topo_hlr_span_options": {
    size: 56,
    align: 8,
    fields: {
      ignore_same_domain: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      linear_tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      towards_observer: {
        offset: 16,
        size: 24,
        type: "cgl_direction3_t",
      },
    },
  },
  "cgl_topo_hlr_span_options_t": {
    size: 56,
    align: 8,
    fields: {
      ignore_same_domain: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      linear_tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      towards_observer: {
        offset: 16,
        size: 24,
        type: "cgl_direction3_t",
      },
    },
  },
  "cgl_topo_hlr_span_t": {
    size: 128,
    align: 8,
    fields: {
      edge: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      first: {
        offset: 104,
        size: 8,
        type: "double",
      },
      last: {
        offset: 112,
        size: 8,
        type: "double",
      },
      placement: {
        offset: 8,
        size: 96,
        type: "cgl_transform3_t",
      },
      visibility: {
        offset: 120,
        size: 4,
        type: "cgl_topo_hlr_visibility_t",
      },
    },
  },
  "cgl_topo_make_compound_info": {
    size: 16,
    align: 4,
    fields: {
      child_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      children: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_compound_info_t": {
    size: 16,
    align: 4,
    fields: {
      child_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      children: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_compsolid_info": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      solid_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      solids: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_compsolid_info_t": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      solid_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      solids: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_edge_info": {
    size: 56,
    align: 8,
    fields: {
      curve: {
        offset: 24,
        size: 4,
        type: "cgl_curve_id_t",
      },
      end_vertex: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      first: {
        offset: 32,
        size: 8,
        type: "double",
      },
      last: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start_vertex: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_make_edge_info_t": {
    size: 56,
    align: 8,
    fields: {
      curve: {
        offset: 24,
        size: 4,
        type: "cgl_curve_id_t",
      },
      end_vertex: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      first: {
        offset: 32,
        size: 8,
        type: "double",
      },
      last: {
        offset: 40,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      start_vertex: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 48,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_make_face_from_wires_auto_options": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      wire_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      wires: {
        offset: 12,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_topo_make_face_from_wires_auto_options_t": {
    size: 20,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
      wire_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      wires: {
        offset: 12,
        size: 4,
        type: "const cgl_node_id_t *",
      },
    },
  },
  "cgl_topo_make_face_info": {
    size: 28,
    align: 4,
    fields: {
      inner_wire_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 20,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_topo_make_face_info_t": {
    size: 28,
    align: 4,
    fields: {
      inner_wire_count: {
        offset: 24,
        size: 4,
        type: "size_t",
      },
      inner_wires: {
        offset: 20,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      outer_wire: {
        offset: 12,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      surface: {
        offset: 8,
        size: 4,
        type: "cgl_surface_id_t",
      },
    },
  },
  "cgl_topo_make_product_info": {
    size: 112,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_product_info_t": {
    size: 112,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      placement: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_shell_info": {
    size: 20,
    align: 4,
    fields: {
      face_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      faces: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      is_closed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_shell_info_t": {
    size: 20,
    align: 4,
    fields: {
      face_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      faces: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      is_closed: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_solid_info": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      shell_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      shells: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_solid_info_t": {
    size: 16,
    align: 4,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      shell_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      shells: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_vertex_info": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_make_vertex_info_t": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_make_wire_info": {
    size: 16,
    align: 4,
    fields: {
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_make_wire_info_t": {
    size: 16,
    align: 4,
    fields: {
      edge_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      edges: {
        offset: 8,
        size: 4,
        type: "const cgl_oriented_node_t *",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_offset_features_options": {
    size: 64,
    align: 8,
    fields: {
      base_offset: {
        offset: 24,
        size: 8,
        type: "double",
      },
      intersection: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 48,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      selection_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      selection_offset: {
        offset: 32,
        size: 8,
        type: "double",
      },
      selections: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      self_intersection: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_offset_features_options_t": {
    size: 64,
    align: 8,
    fields: {
      base_offset: {
        offset: 24,
        size: 8,
        type: "double",
      },
      intersection: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      join: {
        offset: 48,
        size: 4,
        type: "cgl_offset_join_type_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      remove_internal_edges: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      root: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      selection_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      selection_offset: {
        offset: 32,
        size: 8,
        type: "double",
      },
      selections: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      self_intersection: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 40,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_pair_distance_row": {
    size: 248,
    align: 8,
    fields: {
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_distance_completion_t",
      },
      containment_indeterminate_count: {
        offset: 232,
        size: 8,
        type: "uint64_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      first: {
        offset: 24,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      has_distance: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      has_solid_intersection: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      kernel_failed_count: {
        offset: 224,
        size: 8,
        type: "uint64_t",
      },
      processed_count: {
        offset: 192,
        size: 8,
        type: "uint64_t",
      },
      rejected_count: {
        offset: 200,
        size: 8,
        type: "uint64_t",
      },
      reserved: {
        offset: 244,
        size: 4,
        type: "int32_t",
      },
      second: {
        offset: 104,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      skipped_count: {
        offset: 208,
        size: 8,
        type: "uint64_t",
      },
      slot_failed: {
        offset: 240,
        size: 4,
        type: "int32_t",
      },
      solution_count: {
        offset: 184,
        size: 8,
        type: "uint64_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
      unbounded_rejected_count: {
        offset: 216,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_pair_distance_row_t": {
    size: 248,
    align: 8,
    fields: {
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_distance_completion_t",
      },
      containment_indeterminate_count: {
        offset: 232,
        size: 8,
        type: "uint64_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      first: {
        offset: 24,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      has_distance: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      has_solid_intersection: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      kernel_failed_count: {
        offset: 224,
        size: 8,
        type: "uint64_t",
      },
      processed_count: {
        offset: 192,
        size: 8,
        type: "uint64_t",
      },
      rejected_count: {
        offset: 200,
        size: 8,
        type: "uint64_t",
      },
      reserved: {
        offset: 244,
        size: 4,
        type: "int32_t",
      },
      second: {
        offset: 104,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      skipped_count: {
        offset: 208,
        size: 8,
        type: "uint64_t",
      },
      slot_failed: {
        offset: 240,
        size: 4,
        type: "int32_t",
      },
      solution_count: {
        offset: 184,
        size: 8,
        type: "uint64_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
      unbounded_rejected_count: {
        offset: 216,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_point_distance_row": {
    size: 152,
    align: 8,
    fields: {
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_distance_completion_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      has_distance: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      kernel_failed_count: {
        offset: 144,
        size: 8,
        type: "uint64_t",
      },
      processed_count: {
        offset: 112,
        size: 8,
        type: "uint64_t",
      },
      rejected_count: {
        offset: 120,
        size: 8,
        type: "uint64_t",
      },
      skipped_count: {
        offset: 128,
        size: 8,
        type: "uint64_t",
      },
      slot_failed: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      solution_count: {
        offset: 104,
        size: 8,
        type: "uint64_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
      support: {
        offset: 24,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      unbounded_rejected_count: {
        offset: 136,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_point_distance_row_t": {
    size: 152,
    align: 8,
    fields: {
      completion: {
        offset: 8,
        size: 4,
        type: "cgl_topo_distance_completion_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      has_distance: {
        offset: 4,
        size: 4,
        type: "int32_t",
      },
      kernel_failed_count: {
        offset: 144,
        size: 8,
        type: "uint64_t",
      },
      processed_count: {
        offset: 112,
        size: 8,
        type: "uint64_t",
      },
      rejected_count: {
        offset: 120,
        size: 8,
        type: "uint64_t",
      },
      skipped_count: {
        offset: 128,
        size: 8,
        type: "uint64_t",
      },
      slot_failed: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      solution_count: {
        offset: 104,
        size: 8,
        type: "uint64_t",
      },
      status: {
        offset: 0,
        size: 4,
        type: "cgl_status_t",
      },
      support: {
        offset: 24,
        size: 80,
        type: "cgl_topo_distance_support_t",
      },
      unbounded_rejected_count: {
        offset: 136,
        size: 8,
        type: "uint64_t",
      },
    },
  },
  "cgl_topo_project_on_face_options": {
    size: 64,
    align: 8,
    fields: {
      compute_3d: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      limit_to_face: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      max_distance: {
        offset: 48,
        size: 8,
        type: "double",
      },
      max_segments: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      source: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 32,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_project_on_face_options_t": {
    size: 64,
    align: 8,
    fields: {
      compute_3d: {
        offset: 60,
        size: 4,
        type: "int32_t",
      },
      face: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      limit_to_face: {
        offset: 56,
        size: 4,
        type: "int32_t",
      },
      max_degree: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      max_distance: {
        offset: 48,
        size: 8,
        type: "double",
      },
      max_segments: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      source: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance_2d: {
        offset: 32,
        size: 8,
        type: "double",
      },
      tolerance_3d: {
        offset: 24,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_ref_view": {
    size: 152,
    align: 8,
    fields: {
      child: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_location: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      is_removed: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      is_visible: {
        offset: 144,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 32,
        size: 4,
        type: "cgl_ref_kind_t",
      },
      location: {
        offset: 48,
        size: 96,
        type: "cgl_transform3_t",
      },
      orientation: {
        offset: 36,
        size: 4,
        type: "cgl_orientation_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parent: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_ref_view_t": {
    size: 152,
    align: 8,
    fields: {
      child: {
        offset: 24,
        size: 8,
        type: "cgl_node_id_t",
      },
      has_location: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      is_removed: {
        offset: 148,
        size: 4,
        type: "int32_t",
      },
      is_visible: {
        offset: 144,
        size: 4,
        type: "int32_t",
      },
      kind: {
        offset: 32,
        size: 4,
        type: "cgl_ref_kind_t",
      },
      location: {
        offset: 48,
        size: 96,
        type: "cgl_transform3_t",
      },
      orientation: {
        offset: 36,
        size: 4,
        type: "cgl_orientation_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      parent: {
        offset: 16,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_related": {
    size: 12,
    align: 4,
    fields: {
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      relation: {
        offset: 8,
        size: 4,
        type: "cgl_relation_kind_t",
      },
    },
  },
  "cgl_topo_related_t": {
    size: 12,
    align: 4,
    fields: {
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      relation: {
        offset: 8,
        size: 4,
        type: "cgl_relation_kind_t",
      },
    },
  },
  "cgl_topo_sew_options": {
    size: 56,
    align: 8,
    fields: {
      cutting: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      face_analysis: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      floating_edges_mode: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      local_tolerances_mode: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      max_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      min_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      non_manifold_mode: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_sew_options_t": {
    size: 56,
    align: 8,
    fields: {
      cutting: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      face_analysis: {
        offset: 44,
        size: 4,
        type: "int32_t",
      },
      floating_edges_mode: {
        offset: 48,
        size: 4,
        type: "int32_t",
      },
      local_tolerances_mode: {
        offset: 52,
        size: 4,
        type: "int32_t",
      },
      max_threads: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      max_tolerance: {
        offset: 24,
        size: 8,
        type: "double",
      },
      min_tolerance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      non_manifold_mode: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_topo_sew_result": {
    size: 52,
    align: 4,
    fields: {
      degenerated_edge_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      deleted_face_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      edit_failure_count: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      free_edge_count_after: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      free_edge_count_before: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      is_done: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      measurement_failure_count: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      multiple_edge_count: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rejected_by_tolerance_count: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      same_parameter_failure_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      sewn_edge_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_sew_result_t": {
    size: 52,
    align: 4,
    fields: {
      degenerated_edge_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      deleted_face_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
      edit_failure_count: {
        offset: 48,
        size: 4,
        type: "uint32_t",
      },
      free_edge_count_after: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      free_edge_count_before: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      is_done: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      measurement_failure_count: {
        offset: 44,
        size: 4,
        type: "uint32_t",
      },
      multiple_edge_count: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      rejected_by_tolerance_count: {
        offset: 36,
        size: 4,
        type: "uint32_t",
      },
      same_parameter_failure_count: {
        offset: 40,
        size: 4,
        type: "uint32_t",
      },
      sewn_edge_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_topo_step": {
    size: 120,
    align: 8,
    fields: {
      link_kind: {
        offset: 116,
        size: 4,
        type: "cgl_topo_link_kind_t",
      },
      local_transform: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 112,
        size: 4,
        type: "cgl_orientation_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_topo_step_t": {
    size: 120,
    align: 8,
    fields: {
      link_kind: {
        offset: 116,
        size: 4,
        type: "cgl_topo_link_kind_t",
      },
      local_transform: {
        offset: 16,
        size: 96,
        type: "cgl_transform3_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 112,
        size: 4,
        type: "cgl_orientation_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
    },
  },
  "cgl_topo_visit": {
    size: 136,
    align: 8,
    fields: {
      depth: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      link_kind: {
        offset: 28,
        size: 4,
        type: "cgl_topo_link_kind_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 32,
        size: 4,
        type: "cgl_orientation_t",
      },
      predecessor: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 16,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      transform: {
        offset: 40,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_topo_visit_t": {
    size: 136,
    align: 8,
    fields: {
      depth: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      link_kind: {
        offset: 28,
        size: 4,
        type: "cgl_topo_link_kind_t",
      },
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      orientation: {
        offset: 32,
        size: 4,
        type: "cgl_orientation_t",
      },
      predecessor: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 16,
        size: 8,
        type: "cgl_ref_id_t",
      },
      reserved: {
        offset: 36,
        size: 4,
        type: "int32_t",
      },
      transform: {
        offset: 40,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_topo_wire_chamfer_2d_options": {
    size: 40,
    align: 8,
    fields: {
      distance1: {
        offset: 24,
        size: 8,
        type: "double",
      },
      distance2: {
        offset: 32,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_wire_chamfer_2d_options_t": {
    size: 40,
    align: 8,
    fields: {
      distance1: {
        offset: 24,
        size: 8,
        type: "double",
      },
      distance2: {
        offset: 32,
        size: 8,
        type: "double",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      vertex_count: {
        offset: 20,
        size: 4,
        type: "size_t",
      },
      vertices: {
        offset: 16,
        size: 4,
        type: "const cgl_node_id_t *",
      },
      wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_wire_offset_2d_options": {
    size: 40,
    align: 8,
    fields: {
      approximate: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      join: {
        offset: 24,
        size: 4,
        type: "cgl_topo_wire_offset_2d_join_t",
      },
      open_result: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_topo_wire_offset_2d_options_t": {
    size: 40,
    align: 8,
    fields: {
      approximate: {
        offset: 32,
        size: 4,
        type: "int32_t",
      },
      distance: {
        offset: 16,
        size: 8,
        type: "double",
      },
      join: {
        offset: 24,
        size: 4,
        type: "cgl_topo_wire_offset_2d_join_t",
      },
      open_result: {
        offset: 28,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      wire: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
    },
  },
  "cgl_transform2": {
    size: 48,
    align: 8,
    fields: {
      m: {
        offset: 0,
        size: 48,
        type: "double[6]",
      },
    },
  },
  "cgl_transform2_t": {
    size: 48,
    align: 8,
    fields: {
      m: {
        offset: 0,
        size: 48,
        type: "double[6]",
      },
    },
  },
  "cgl_transform3": {
    size: 96,
    align: 8,
    fields: {
      m: {
        offset: 0,
        size: 96,
        type: "double[12]",
      },
    },
  },
  "cgl_transform3_t": {
    size: 96,
    align: 8,
    fields: {
      m: {
        offset: 0,
        size: 96,
        type: "double[12]",
      },
    },
  },
  "cgl_vector2_t": {
    size: 16,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_vector3_t": {
    size: 24,
    align: 8,
    fields: {
      x: {
        offset: 0,
        size: 8,
        type: "double",
      },
      y: {
        offset: 8,
        size: 8,
        type: "double",
      },
      z: {
        offset: 16,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_vertex_view": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_vertex_view_t": {
    size: 40,
    align: 8,
    fields: {
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      point: {
        offset: 8,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      tolerance: {
        offset: 32,
        size: 8,
        type: "double",
      },
    },
  },
  "cgl_viz_camera": {
    size: 72,
    align: 8,
    fields: {
      center: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      eye: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      up: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
    },
  },
  "cgl_viz_camera_t": {
    size: 72,
    align: 8,
    fields: {
      center: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      eye: {
        offset: 0,
        size: 24,
        type: "cgl_point3_t",
      },
      up: {
        offset: 48,
        size: 24,
        type: "cgl_vector3_t",
      },
    },
  },
  "cgl_viz_clip_plane": {
    size: 88,
    align: 8,
    fields: {
      cap_color: {
        offset: 72,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      capping: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      enabled: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      hatch_enabled: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      normal: {
        offset: 40,
        size: 24,
        type: "cgl_vector3_t",
      },
      origin: {
        offset: 16,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_clip_plane_t": {
    size: 88,
    align: 8,
    fields: {
      cap_color: {
        offset: 72,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      capping: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      enabled: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      hatch_enabled: {
        offset: 68,
        size: 4,
        type: "int32_t",
      },
      normal: {
        offset: 40,
        size: 24,
        type: "cgl_vector3_t",
      },
      origin: {
        offset: 16,
        size: 24,
        type: "cgl_point3_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_driver_options": {
    size: 16,
    align: 4,
    fields: {
      enable_vbo: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      enable_vsync: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_driver_options_t": {
    size: 16,
    align: 4,
    fields: {
      enable_vbo: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      enable_vsync: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_pick_result": {
    size: 128,
    align: 8,
    fields: {
      node: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      ref: {
        offset: 16,
        size: 8,
        type: "cgl_ref_id_t",
      },
      selection_mode: {
        offset: 24,
        size: 4,
        type: "cgl_viz_selection_mode_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      usage_transform: {
        offset: 32,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_viz_pick_result_t": {
    size: 128,
    align: 8,
    fields: {
      node: {
        offset: 8,
        size: 8,
        type: "cgl_node_id_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      ref: {
        offset: 16,
        size: 8,
        type: "cgl_ref_id_t",
      },
      selection_mode: {
        offset: 24,
        size: 4,
        type: "cgl_viz_selection_mode_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      usage_transform: {
        offset: 32,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_viz_pmi_linear_layout": {
    size: 184,
    align: 8,
    fields: {
      binding: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      first_contact: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      has_contact: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      has_plane: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      has_text_point: {
        offset: 152,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plane: {
        offset: 80,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      second_contact: {
        offset: 48,
        size: 24,
        type: "cgl_point3_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_viz_pmi_layout_state_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      text_point: {
        offset: 160,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_viz_pmi_linear_layout_t": {
    size: 184,
    align: 8,
    fields: {
      binding: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      first_contact: {
        offset: 24,
        size: 24,
        type: "cgl_point3_t",
      },
      has_contact: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      has_plane: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      has_text_point: {
        offset: 152,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      plane: {
        offset: 80,
        size: 72,
        type: "cgl_axis2_placement_t",
      },
      second_contact: {
        offset: 48,
        size: 24,
        type: "cgl_point3_t",
      },
      state: {
        offset: 8,
        size: 4,
        type: "cgl_viz_pmi_layout_state_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      text_point: {
        offset: 160,
        size: 24,
        type: "cgl_point3_t",
      },
    },
  },
  "cgl_viz_pmi_options": {
    size: 72,
    align: 8,
    fields: {
      on_top: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      presentation_deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      semantic_color: {
        offset: 32,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      source_policy: {
        offset: 12,
        size: 4,
        type: "cgl_viz_pmi_source_policy_t",
      },
      stored_color: {
        offset: 48,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      text_height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      visible_kinds: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_pmi_options_t": {
    size: 72,
    align: 8,
    fields: {
      on_top: {
        offset: 64,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      presentation_deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      semantic_color: {
        offset: 32,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      source_policy: {
        offset: 12,
        size: 4,
        type: "cgl_viz_pmi_source_policy_t",
      },
      stored_color: {
        offset: 48,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      text_height: {
        offset: 16,
        size: 8,
        type: "double",
      },
      visible_kinds: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_render_settings": {
    size: 112,
    align: 8,
    fields: {
      default_color: {
        offset: 76,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      edge_color: {
        offset: 92,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      hover_color: {
        offset: 16,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      hover_on_top: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      hover_opacity: {
        offset: 32,
        size: 8,
        type: "double",
      },
      msaa_samples: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      selection_color: {
        offset: 44,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      selection_on_top: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      selection_opacity: {
        offset: 64,
        size: 8,
        type: "double",
      },
      show_transparency: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_render_settings_t": {
    size: 112,
    align: 8,
    fields: {
      default_color: {
        offset: 76,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      edge_color: {
        offset: 92,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      hover_color: {
        offset: 16,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      hover_on_top: {
        offset: 40,
        size: 4,
        type: "int32_t",
      },
      hover_opacity: {
        offset: 32,
        size: 8,
        type: "double",
      },
      msaa_samples: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      selection_color: {
        offset: 44,
        size: 16,
        type: "cgl_color_rgba_t",
      },
      selection_on_top: {
        offset: 72,
        size: 4,
        type: "int32_t",
      },
      selection_opacity: {
        offset: 64,
        size: 8,
        type: "double",
      },
      show_transparency: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_scene_info": {
    size: 128,
    align: 8,
    fields: {
      bounds_max: {
        offset: 80,
        size: 24,
        type: "cgl_point3_t",
      },
      bounds_min: {
        offset: 56,
        size: 24,
        type: "cgl_point3_t",
      },
      edge_definition_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      edge_use_count: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      face_definition_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      face_use_count: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      generation: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pmi_byte_count: {
        offset: 48,
        size: 8,
        type: "uint64_t",
      },
      render_origin: {
        offset: 104,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangle_count: {
        offset: 40,
        size: 8,
        type: "uint64_t",
      },
      vertex_definition_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      vertex_use_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_scene_info_t": {
    size: 128,
    align: 8,
    fields: {
      bounds_max: {
        offset: 80,
        size: 24,
        type: "cgl_point3_t",
      },
      bounds_min: {
        offset: 56,
        size: 24,
        type: "cgl_point3_t",
      },
      edge_definition_count: {
        offset: 20,
        size: 4,
        type: "uint32_t",
      },
      edge_use_count: {
        offset: 24,
        size: 4,
        type: "uint32_t",
      },
      face_definition_count: {
        offset: 12,
        size: 4,
        type: "uint32_t",
      },
      face_use_count: {
        offset: 16,
        size: 4,
        type: "uint32_t",
      },
      generation: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      pmi_byte_count: {
        offset: 48,
        size: 8,
        type: "uint64_t",
      },
      render_origin: {
        offset: 104,
        size: 24,
        type: "cgl_point3_t",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      triangle_count: {
        offset: 40,
        size: 8,
        type: "uint64_t",
      },
      vertex_definition_count: {
        offset: 28,
        size: 4,
        type: "uint32_t",
      },
      vertex_use_count: {
        offset: 32,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_scene_options": {
    size: 32,
    align: 8,
    fields: {
      edge_deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      generation: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      include_edges: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      include_pmi: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      include_vertices: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_scene_options_t": {
    size: 32,
    align: 8,
    fields: {
      edge_deflection: {
        offset: 24,
        size: 8,
        type: "double",
      },
      generation: {
        offset: 8,
        size: 4,
        type: "uint32_t",
      },
      include_edges: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      include_pmi: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      include_vertices: {
        offset: 16,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_viz_selected_item": {
    size: 120,
    align: 8,
    fields: {
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      selection_mode: {
        offset: 16,
        size: 4,
        type: "cgl_viz_selection_mode_t",
      },
      usage_transform: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_viz_selected_item_t": {
    size: 120,
    align: 8,
    fields: {
      node: {
        offset: 0,
        size: 8,
        type: "cgl_node_id_t",
      },
      ref: {
        offset: 8,
        size: 8,
        type: "cgl_ref_id_t",
      },
      selection_mode: {
        offset: 16,
        size: 4,
        type: "cgl_viz_selection_mode_t",
      },
      usage_transform: {
        offset: 24,
        size: 96,
        type: "cgl_transform3_t",
      },
    },
  },
  "cgl_viz_view_options": {
    size: 24,
    align: 4,
    fields: {
      height: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      native_handle: {
        offset: 16,
        size: 4,
        type: "cgl_viz_native_window_t",
      },
      offscreen: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      width: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_viz_view_options_t": {
    size: 24,
    align: 4,
    fields: {
      height: {
        offset: 12,
        size: 4,
        type: "int32_t",
      },
      native_handle: {
        offset: 16,
        size: 4,
        type: "cgl_viz_native_window_t",
      },
      offscreen: {
        offset: 20,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
      width: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
    },
  },
  "cgl_wire_view": {
    size: 20,
    align: 4,
    fields: {
      distinct_edge_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      edge_use_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      is_closed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
  "cgl_wire_view_t": {
    size: 20,
    align: 4,
    fields: {
      distinct_edge_count: {
        offset: 16,
        size: 4,
        type: "size_t",
      },
      edge_use_count: {
        offset: 12,
        size: 4,
        type: "size_t",
      },
      is_closed: {
        offset: 8,
        size: 4,
        type: "int32_t",
      },
      p_next: {
        offset: 4,
        size: 4,
        type: "const void *",
      },
      struct_version: {
        offset: 0,
        size: 4,
        type: "uint32_t",
      },
    },
  },
};
