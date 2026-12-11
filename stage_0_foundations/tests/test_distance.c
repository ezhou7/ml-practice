#include <stdio.h>
#include <math.h>

#include "../distance.h"

static int failures = 0;

// Floats almost never compare exactly, so check within a tolerance.
#define CHECK_CLOSE(actual, expected, tol) do { \
    double a_ = (actual), e_ = (expected); \
    if (fabs(a_ - e_) > (tol)) { \
        fprintf(stderr, "%s:%d: %s = %g, expected %g\n", \
                __FILE__, __LINE__, #actual, a_, e_); \
        failures++; \
    } \
} while (0)

#define CHECK(condition) do { \
    if (!(condition)) { \
        fprintf(stderr, "%s:%d: %s = false\n", \
                __FILE__, __LINE__, #condition); \
        failures++; \
    } \
} while (0)

static void test_float_l1_dist_green(void) {
    float v1[] = {0, 2, 4, 6, 8};
    float v2[] = {1, 3, 5, 7, 9};

    float l1_dist = float_l1_dist(v1, v2, 5);
    CHECK_CLOSE(l1_dist, 5, 1E-6);
}

static void test_float_l2_dist_green(void) {
    float v1[] = {0, 2, 4, 6, 8};
    float v2[] = {1, 3, 5, 7, 9};

    float l2_dist = float_l2_dist(v1, v2, 5);
    CHECK_CLOSE(l2_dist, 2.236068, 1E-6);
}

static void test_float_l2_dist_345(void) {
    float v1[] = {3, 0}, v2[] = {0, 4};
    float l2_dist = float_l2_dist(v1, v2, 2);
    CHECK_CLOSE(l2_dist, 5, 1E-6);
}

static void test_cos_parallel_is_zero(void) {
    float a[] = {1, 2, 3}, b[] = {2, 4, 6};
    CHECK_CLOSE(float_cos_dist(a, b, 3), 0.0, 1e-6);
}

static void test_cos_orthogonal_is_one(void) {
    float a[] = {1, 0}, b[] = {0, 1};
    CHECK_CLOSE(float_cos_dist(a, b, 2), 1.0, 1e-6);
}

static void test_cos_green(void) {
    float v1[] = {0, 2, 4, 6, 8};
    float v2[] = {1, 3, 5, 7, 9};

    float cos_dist = float_cos_dist(v1, v2, 5);
    CHECK_CLOSE(cos_dist, 0.005063, 1E-6);
}

static void test_cos_with_zero_magnitudes_is_nan(void) {
    float a[] = {0, 0}, b[] = {0, 0};

    float cos_dist = float_cos_dist(a, b, 2);
    CHECK(isnan(cos_dist));
}

int main(void) {
    test_float_l1_dist_green();
    test_float_l2_dist_green();
    test_float_l2_dist_345();
    test_cos_parallel_is_zero();
    test_cos_orthogonal_is_one();
    test_cos_green();
    test_cos_with_zero_magnitudes_is_nan();

    if (failures) {
        fprintf(stderr, "%d check(s) failed\n", failures);
        return 1;
    }

    puts("all tests passed");
    return 0;
}
