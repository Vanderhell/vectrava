set(ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
set(HW_TEST_SOURCES
"${ROOT}/tests/test_api_gaps.c"
"${ROOT}/tests/test_bbox_of_points2_i32.c"
"${ROOT}/tests/test_circle_aabb_overlap_i32.c"
"${ROOT}/tests/test_hash_probe_linear_u32.c"
"${ROOT}/tests/test_linear_interp_ratio_i32.c"
"${ROOT}/tests/test_linear_interp_ratio_u32.c"
"${ROOT}/tests/test_matrix2_adjugate_q.c"
"${ROOT}/tests/test_matrix2_sub_q.c"
"${ROOT}/tests/test_matrix2_transpose_q.c"
"${ROOT}/tests/test_mod_interval_contains_u32.c"
"${ROOT}/tests/test_mod_interval_contains_u32_extra2.c"
"${ROOT}/tests/test_perpendicular_vectors2_i32.c"
"${ROOT}/tests/test_perpendicular_vectors2_i32_extra2.c"
"${ROOT}/tests/test_quat_conjugate_q.c"
"${ROOT}/tests/test_quat_dot_q.c"
"${ROOT}/tests/test_quat_from_axis_angle_q.c"
"${ROOT}/tests/test_quat_identity_q.c"
"${ROOT}/tests/test_quat_mul_q.c"
"${ROOT}/tests/test_quat_nlerp_q.c"
"${ROOT}/tests/test_quat_norm2_q.c"
"${ROOT}/tests/test_quat_normalize_q.c"
"${ROOT}/tests/test_quat_rotate_vec3_q.c"
"${ROOT}/tests/test_quat_sign_canonical_q.c"
"${ROOT}/tests/test_quat_small_angle_update_q.c"
"${ROOT}/tests/test_range_contains_i32.c"
"${ROOT}/tests/test_range_distance_i32.c"
"${ROOT}/tests/test_ring_distance_forward_u32.c"
"${ROOT}/tests/test_rotation_matrix2_from_angle_q.c"
"${ROOT}/tests/test_rotation_matrix3_transpose_q.c"
"${ROOT}/tests/test_span_contains_offset_u32.c"
"${ROOT}/tests/test_span_contains_span_u32.c"
"${ROOT}/tests/test_span_intersection_u32.c"
"${ROOT}/tests/test_sphere_aabb_overlap_i32.c"
"${ROOT}/tests/test_vector_clamp_mag2_q.c"
"${ROOT}/tests/test_vector_cross3_i32.c"
"${ROOT}/tests/test_vector_dominant_axis3_i32.c"
"${ROOT}/tests/test_vector_rotate2_q.c"
)
set(HW_LIBRARY_SOURCES
"${ROOT}/src/vectrava_affine2_apply_q.c"
"${ROOT}/src/vectrava_bbox_of_points2_i32.c"
"${ROOT}/src/vectrava_bearing2_q.c"
"${ROOT}/src/vectrava_calibrate_piecewise_i32.c"
"${ROOT}/src/vectrava_circle_aabb_overlap_i32.c"
"${ROOT}/src/vectrava_distance_to_stop_q.c"
"${ROOT}/src/vectrava_hash_probe_linear_u32.c"
"${ROOT}/src/vectrava_homogeneous2_apply_q.c"
"${ROOT}/src/vectrava_checked_add_i64.c"
"${ROOT}/src/vectrava_checked_neg_i64.c"
"${ROOT}/src/vectrava_linear_interp_ratio_i32.c"
"${ROOT}/src/vectrava_linear_interp_ratio_u32.c"
"${ROOT}/src/vectrava_matrix2_add_q.c"
"${ROOT}/src/vectrava_matrix2_adjugate_q.c"
"${ROOT}/src/vectrava_matrix2_sub_q.c"
"${ROOT}/src/vectrava_matrix2_transpose_q.c"
"${ROOT}/src/vectrava_mod_interval_contains_u32.c"
"${ROOT}/src/vectrava_offset_range_check_u32.c"
"${ROOT}/src/vectrava_perpendicular_vectors2_i32.c"
"${ROOT}/src/vectrava_piecewise_segment_index_i32.c"
"${ROOT}/src/vectrava_q_hypot3.c"
"${ROOT}/src/vectrava_quat_conjugate_q.c"
"${ROOT}/src/vectrava_quat_dot_q.c"
"${ROOT}/src/vectrava_quat_from_axis_angle_q.c"
"${ROOT}/src/vectrava_quat_identity_q.c"
"${ROOT}/src/vectrava_quat_mul_q.c"
"${ROOT}/src/vectrava_quat_nlerp_q.c"
"${ROOT}/src/vectrava_quat_norm2_q.c"
"${ROOT}/src/vectrava_quat_normalize_q.c"
"${ROOT}/src/vectrava_quat_rotate_vec3_q.c"
"${ROOT}/src/vectrava_quat_sign_canonical_q.c"
"${ROOT}/src/vectrava_quat_small_angle_update_q.c"
"${ROOT}/src/vectrava_range_contains_i32.c"
"${ROOT}/src/vectrava_range_distance_i32.c"
"${ROOT}/src/vectrava_ring_distance_forward_u32.c"
"${ROOT}/src/vectrava_rotation_matrix2_from_angle_q.c"
"${ROOT}/src/vectrava_rotation_matrix3_transpose_q.c"
"${ROOT}/src/vectrava_segment_progress_q.c"
"${ROOT}/src/vectrava_size_add_checked_u32.c"
"${ROOT}/src/vectrava_span_contains_offset_u32.c"
"${ROOT}/src/vectrava_span_contains_span_u32.c"
"${ROOT}/src/vectrava_span_intersection_u32.c"
"${ROOT}/src/vectrava_sphere_aabb_overlap_i32.c"
"${ROOT}/src/vectrava_tof_distance_from_time_q.c"
"${ROOT}/src/vectrava_tof_time_from_distance_q.c"
"${ROOT}/src/vectrava_trajectory_segment_select_u32.c"
"${ROOT}/src/vectrava_translate_point2_i32.c"
"${ROOT}/src/vectrava_vector_clamp_mag2_q.c"
"${ROOT}/src/vectrava_vector_cross3_i32.c"
"${ROOT}/src/vectrava_vector_dominant_axis3_i32.c"
"${ROOT}/src/vectrava_vector_rotate2_q.c"
"${ROOT}/src/vectrava_waypoint_distance2_i32.c"
)
option(HW_PROFILE_MODE "Enable library cycle profiling" OFF)
set(HW_PROFILE_SOURCES)
if(HW_PROFILE_MODE)
  list(APPEND HW_PROFILE_SOURCES "hw_trace.c")
endif()
idf_component_register(SRCS "runner.c" ${HW_PROFILE_SOURCES} ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  INCLUDE_DIRS "${ROOT}/include" "${ROOT}/src" "${ROOT}/tests")
if(HW_PROFILE_MODE)
  set_source_files_properties("runner.c" PROPERTIES COMPILE_DEFINITIONS "HW_PROFILE_MODE")
endif()
set_source_files_properties("runner.c" ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG")
if(HW_PROFILE_MODE)
  set_source_files_properties(${HW_LIBRARY_SOURCES}
    PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG;-finstrument-functions")
endif()
set_source_files_properties("${ROOT}/tests/test_api_gaps.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_0)
set_source_files_properties("${ROOT}/tests/test_bbox_of_points2_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_1)
set_source_files_properties("${ROOT}/tests/test_circle_aabb_overlap_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_2)
set_source_files_properties("${ROOT}/tests/test_hash_probe_linear_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_3)
set_source_files_properties("${ROOT}/tests/test_linear_interp_ratio_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_4)
set_source_files_properties("${ROOT}/tests/test_linear_interp_ratio_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_5)
set_source_files_properties("${ROOT}/tests/test_matrix2_adjugate_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_6)
set_source_files_properties("${ROOT}/tests/test_matrix2_sub_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_7)
set_source_files_properties("${ROOT}/tests/test_matrix2_transpose_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_8)
set_source_files_properties("${ROOT}/tests/test_mod_interval_contains_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_9)
set_source_files_properties("${ROOT}/tests/test_mod_interval_contains_u32_extra2.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_10)
set_source_files_properties("${ROOT}/tests/test_perpendicular_vectors2_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_11)
set_source_files_properties("${ROOT}/tests/test_perpendicular_vectors2_i32_extra2.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_12)
set_source_files_properties("${ROOT}/tests/test_quat_conjugate_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_13)
set_source_files_properties("${ROOT}/tests/test_quat_dot_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_14)
set_source_files_properties("${ROOT}/tests/test_quat_from_axis_angle_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_15)
set_source_files_properties("${ROOT}/tests/test_quat_identity_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_16)
set_source_files_properties("${ROOT}/tests/test_quat_mul_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_17)
set_source_files_properties("${ROOT}/tests/test_quat_nlerp_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_18)
set_source_files_properties("${ROOT}/tests/test_quat_norm2_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_19)
set_source_files_properties("${ROOT}/tests/test_quat_normalize_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_20)
set_source_files_properties("${ROOT}/tests/test_quat_rotate_vec3_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_21)
set_source_files_properties("${ROOT}/tests/test_quat_sign_canonical_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_22)
set_source_files_properties("${ROOT}/tests/test_quat_small_angle_update_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_23)
set_source_files_properties("${ROOT}/tests/test_range_contains_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_24)
set_source_files_properties("${ROOT}/tests/test_range_distance_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_25)
set_source_files_properties("${ROOT}/tests/test_ring_distance_forward_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_26)
set_source_files_properties("${ROOT}/tests/test_rotation_matrix2_from_angle_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_27)
set_source_files_properties("${ROOT}/tests/test_rotation_matrix3_transpose_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_28)
set_source_files_properties("${ROOT}/tests/test_span_contains_offset_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_29)
set_source_files_properties("${ROOT}/tests/test_span_contains_span_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_30)
set_source_files_properties("${ROOT}/tests/test_span_intersection_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_31)
set_source_files_properties("${ROOT}/tests/test_sphere_aabb_overlap_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_32)
set_source_files_properties("${ROOT}/tests/test_vector_clamp_mag2_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_33)
set_source_files_properties("${ROOT}/tests/test_vector_cross3_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_34)
set_source_files_properties("${ROOT}/tests/test_vector_dominant_axis3_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_35)
set_source_files_properties("${ROOT}/tests/test_vector_rotate2_q.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_36)
