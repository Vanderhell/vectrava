# Performance

## ESP32-S3 validation run (2026-12-08)

The ESP32-S3 test firmware executed all 37 enabled Vectrava test programs successfully at 240 MHz using ESP-IDF 5.5.1, Xtensa GCC 14.2.0, and `-O3`.

API cycle observations and linked production-source flash/static RAM contributions are reported in the profile section below. Stack usage was not measured. The complete validation firmware binary was 244,304 bytes and includes ESP-IDF runtime and the test harness.

## ESP32-S3 API profiling - 2026-12-09

Measured on the ESP32-S3 revision v0.2 at 240 MHz using ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 (`-O3`). Profiling is opt-in in the hardware project (`-D HW_PROFILE_MODE=ON`); the normal hardware test build does not compile profiler hooks or skip test cases. The profile build applied `-finstrument-functions` to library translation units. Values are observed cycles per call (mean, minimum and maximum) for calls reached by those tests. The instrumentation excludes each function's own entry/exit hook work from its local interval, but nested library calls are included and their profiler hook work can affect the caller interval. Maximum values are observations, not worst-case execution-time bounds. A call count of zero means the profile test set did not reach that API.

The uninstrumented validation link map attributes **13935 bytes of linked flash sections** and **0 bytes of linked static RAM sections** to `52` production source objects. These are source-object contributions from the test-linked build, not a universal full-library package size. Runtime, test harness and profiler sections are excluded. Stack usage was not measured.

| Public API | Calls | Mean cycles | Minimum | Maximum |
|---|---:|---:|---:|---:|
| `vectrava_affine2_apply_q` | 1 | 4919 | 4919 | 4919 |
| `vectrava_bbox_of_points2_i32` | 100004 | 285 | 43 | 1852 |
| `vectrava_bearing2_q` | 100012 | 14460 | 59 | 18154 |
| `vectrava_calibrate_piecewise_i32` | 2 | 2783 | 86 | 5481 |
| `vectrava_checked_add_i64` | 15 | 103 | 48 | 798 |
| `vectrava_checked_neg_i64` | 500000 | 53 | 53 | 1469 |
| `vectrava_circle_aabb_overlap_i32` | 253127 | 156 | 39 | 3167 |
| `vectrava_distance_to_stop_q` | 2 | 595 | 42 | 1149 |
| `vectrava_hash_probe_linear_u32` | 359845 | 52 | 37 | 1495 |
| `vectrava_homogeneous2_apply_q` | 1 | 6525 | 6525 | 6525 |
| `vectrava_linear_interp_ratio_i32` | 786644 | 237 | 40 | 2116 |
| `vectrava_linear_interp_ratio_u32` | 786642 | 231 | 39 | 2067 |
| `vectrava_matrix2_add_q` | 158347 | 98 | 98 | 1515 |
| `vectrava_matrix2_adjugate_q` | 3124247 | 60 | 43 | 1502 |
| `vectrava_matrix2_sub_q` | 1869424 | 93 | 48 | 1572 |
| `vectrava_matrix2_transpose_q` | 3067948 | 50 | 41 | 1525 |
| `vectrava_mod_interval_contains_u32` | 16777227 | 36 | 36 | 1511 |
| `vectrava_offset_range_check_u32` | 1890255 | 39 | 37 | 1500 |
| `vectrava_perpendicular_vectors2_i32` | 201256 | 464 | 442 | 3124 |
| `vectrava_piecewise_segment_index_i32` | 100017 | 57 | 46 | 1453 |
| `vectrava_q_hypot3` | 110006 | 1115 | 1089 | 3331 |
| `vectrava_quat_conjugate_q` | 20005 | 105 | 44 | 1487 |
| `vectrava_quat_dot_q` | 10009 | 141 | 46 | 1819 |
| `vectrava_quat_from_axis_angle_q` | 130021 | 21759 | 41 | 28607 |
| `vectrava_quat_identity_q` | 2 | 156 | 41 | 272 |
| `vectrava_quat_mul_q` | 10013 | 1186 | 46 | 6416 |
| `vectrava_quat_nlerp_q` | 10010 | 7217 | 44 | 11966 |
| `vectrava_quat_norm2_q` | 10005 | 82 | 45 | 869 |
| `vectrava_quat_normalize_q` | 190038 | 4954 | 44 | 9080 |
| `vectrava_quat_rotate_vec3_q` | 20007 | 7789 | 46 | 14207 |
| `vectrava_quat_sign_canonical_q` | 30006 | 144 | 44 | 1596 |
| `vectrava_quat_small_angle_update_q` | 10007 | 14455 | 50 | 16835 |
| `vectrava_range_contains_i32` | 7 | 36 | 32 | 58 |
| `vectrava_range_distance_i32` | 6 | 122 | 38 | 522 |
| `vectrava_ring_distance_forward_u32` | 100033 | 51 | 43 | 1544 |
| `vectrava_rotation_matrix2_from_angle_q` | 20005 | 23210 | 1162 | 26396 |
| `vectrava_rotation_matrix3_transpose_q` | 39687 | 60 | 38 | 624 |
| `vectrava_segment_progress_q` | 1 | 2356 | 2356 | 2356 |
| `vectrava_size_add_checked_u32` | 17777432 | 43 | 40 | 1519 |
| `vectrava_span_contains_offset_u32` | 17777437 | 39 | 37 | 1516 |
| `vectrava_span_contains_span_u32` | 1066836 | 43 | 42 | 1459 |
| `vectrava_span_intersection_u32` | 1011298 | 60 | 46 | 1519 |
| `vectrava_sphere_aabb_overlap_i32` | 464502 | 174 | 47 | 4408 |
| `vectrava_tof_distance_from_time_q` | 1 | 1217 | 1217 | 1217 |
| `vectrava_tof_time_from_distance_q` | 100005 | 223 | 40 | 1643 |
| `vectrava_trajectory_segment_select_u32` | 200003 | 112 | 44 | 1560 |
| `vectrava_translate_point2_i32` | 2 | 567 | 64 | 1070 |
| `vectrava_vector_clamp_mag2_q` | 770847 | 730 | 43 | 3661 |
| `vectrava_vector_cross3_i32` | 4778423 | 129 | 41 | 1589 |
| `vectrava_vector_dominant_axis3_i32` | 1000735 | 619 | 40 | 2096 |
| `vectrava_vector_rotate2_q` | 779087 | 15084 | 46 | 24168 |
| `vectrava_waypoint_distance2_i32` | 2 | 1231 | 448 | 2014 |
