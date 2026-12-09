#ifdef HW_PROFILE_MODE
void hw_trace_dump(void);
#endif
#include <stdio.h>
#include <stddef.h>
typedef int (*hw_test_fn)(void);
typedef struct { const char *name; hw_test_fn run; } hw_test_case;
int hw_test_0(void);
static int invoke_0(void) { return hw_test_0(); }
int hw_test_1(void);
static int invoke_1(void) { return hw_test_1(); }
int hw_test_2(void);
static int invoke_2(void) { return hw_test_2(); }
int hw_test_3(void);
static int invoke_3(void) { return hw_test_3(); }
int hw_test_4(void);
static int invoke_4(void) { return hw_test_4(); }
int hw_test_5(void);
static int invoke_5(void) { return hw_test_5(); }
int hw_test_6(void);
static int invoke_6(void) { return hw_test_6(); }
int hw_test_7(void);
static int invoke_7(void) { return hw_test_7(); }
int hw_test_8(void);
static int invoke_8(void) { return hw_test_8(); }
int hw_test_9(void);
static int invoke_9(void) { return hw_test_9(); }
int hw_test_10(void);
static int invoke_10(void) { return hw_test_10(); }
int hw_test_11(void);
static int invoke_11(void) { return hw_test_11(); }
int hw_test_12(void);
static int invoke_12(void) { return hw_test_12(); }
int hw_test_13(void);
static int invoke_13(void) { return hw_test_13(); }
int hw_test_14(void);
static int invoke_14(void) { return hw_test_14(); }
int hw_test_15(void);
static int invoke_15(void) { return hw_test_15(); }
int hw_test_16(void);
static int invoke_16(void) { return hw_test_16(); }
int hw_test_17(void);
static int invoke_17(void) { return hw_test_17(); }
int hw_test_18(void);
static int invoke_18(void) { return hw_test_18(); }
int hw_test_19(void);
static int invoke_19(void) { return hw_test_19(); }
int hw_test_20(void);
static int invoke_20(void) { return hw_test_20(); }
int hw_test_21(void);
static int invoke_21(void) { return hw_test_21(); }
int hw_test_22(void);
static int invoke_22(void) { return hw_test_22(); }
int hw_test_23(void);
static int invoke_23(void) { return hw_test_23(); }
int hw_test_24(void);
static int invoke_24(void) { return hw_test_24(); }
int hw_test_25(void);
static int invoke_25(void) { return hw_test_25(); }
int hw_test_26(void);
static int invoke_26(void) { return hw_test_26(); }
int hw_test_27(void);
static int invoke_27(void) { return hw_test_27(); }
int hw_test_28(void);
static int invoke_28(void) { return hw_test_28(); }
int hw_test_29(void);
static int invoke_29(void) { return hw_test_29(); }
int hw_test_30(void);
static int invoke_30(void) { return hw_test_30(); }
int hw_test_31(void);
static int invoke_31(void) { return hw_test_31(); }
int hw_test_32(void);
static int invoke_32(void) { return hw_test_32(); }
int hw_test_33(void);
static int invoke_33(void) { return hw_test_33(); }
int hw_test_34(void);
static int invoke_34(void) { return hw_test_34(); }
int hw_test_35(void);
static int invoke_35(void) { return hw_test_35(); }
int hw_test_36(void);
static int invoke_36(void) { return hw_test_36(); }
static const hw_test_case tests[] = {
  { "test_api_gaps", invoke_0 },
  { "test_bbox_of_points2_i32", invoke_1 },
  { "test_circle_aabb_overlap_i32", invoke_2 },
  { "test_hash_probe_linear_u32", invoke_3 },
  { "test_linear_interp_ratio_i32", invoke_4 },
  { "test_linear_interp_ratio_u32", invoke_5 },
  { "test_matrix2_adjugate_q", invoke_6 },
  { "test_matrix2_sub_q", invoke_7 },
  { "test_matrix2_transpose_q", invoke_8 },
  { "test_mod_interval_contains_u32", invoke_9 },
  { "test_mod_interval_contains_u32_extra2", invoke_10 },
  { "test_perpendicular_vectors2_i32", invoke_11 },
  { "test_perpendicular_vectors2_i32_extra2", invoke_12 },
  { "test_quat_conjugate_q", invoke_13 },
  { "test_quat_dot_q", invoke_14 },
  { "test_quat_from_axis_angle_q", invoke_15 },
  { "test_quat_identity_q", invoke_16 },
  { "test_quat_mul_q", invoke_17 },
  { "test_quat_nlerp_q", invoke_18 },
  { "test_quat_norm2_q", invoke_19 },
  { "test_quat_normalize_q", invoke_20 },
  { "test_quat_rotate_vec3_q", invoke_21 },
  { "test_quat_sign_canonical_q", invoke_22 },
  { "test_quat_small_angle_update_q", invoke_23 },
  { "test_range_contains_i32", invoke_24 },
  { "test_range_distance_i32", invoke_25 },
  { "test_ring_distance_forward_u32", invoke_26 },
  { "test_rotation_matrix2_from_angle_q", invoke_27 },
  { "test_rotation_matrix3_transpose_q", invoke_28 },
  { "test_span_contains_offset_u32", invoke_29 },
  { "test_span_contains_span_u32", invoke_30 },
  { "test_span_intersection_u32", invoke_31 },
  { "test_sphere_aabb_overlap_i32", invoke_32 },
  { "test_vector_clamp_mag2_q", invoke_33 },
  { "test_vector_cross3_i32", invoke_34 },
  { "test_vector_dominant_axis3_i32", invoke_35 },
  { "test_vector_rotate2_q", invoke_36 },
};
void app_main(void) {
  unsigned passed=0u;
  const unsigned total=(unsigned)(sizeof(tests)/sizeof(tests[0]));
  for (unsigned i=0u; i<total; ++i) {
    const int rc=tests[i].run();
    if (rc==0) ++passed;
    else printf("HW_FAIL|index=%u|test=%s|rc=%d\n",i+1u,tests[i].name,rc);
  }
  if (passed==total) printf("VECTRAVA_HW_ALL_PASS|passed=%u/%u|first_failed=0\n",passed,total);
  else printf("_HW_FAIL|passed=%u/%u\n",passed,total);
#ifdef HW_PROFILE_MODE
  hw_trace_dump();
#endif
}
