#include <stdio.h>
#include <math.h>

#include "../matmul.h"

static int failures = 0;

static void check_matrix(const char *name, const float *actual, const float *expected,
                         size_t rows, size_t cols, float tol) {
    for (size_t i = 0; i < rows; i++)
        for (size_t j = 0; j < cols; j++) {
            float a = actual[i * cols + j], e = expected[i * cols + j];
            if (fabsf(a - e) > tol) {
                fprintf(stderr, "%s: C[%zu][%zu] = %g, expected %g\n", name, i, j, a, e);
                failures++;
            }
        }
}

static void test_matmul2d_2x3_by_3x2(void) {
    int m = 2, p = 3, n = 2;
    float m1[] = {1, 2, 3, 4, 5, 6};
    float m2[] = {7, 8, 9, 10, 11, 12};
    float out[4];

    float expected[] = {58, 64, 139, 154};

    matmul2d(m1, m2, out, m, p, n);
    check_matrix("2x3 by 3x2", out, expected, 2, 2, 1e-5f);
}

static void test_matmul2d_identity(void) {
    float A[] = {1, 2, 3,
                 4, 5, 6};
    float I[] = {1, 0, 0,
                 0, 1, 0,
                 0, 0, 1};
    float C[6];
    matmul2d(A, I, C, 2, 3, 3);
    check_matrix("A times identity", C, A, 2, 3, 0.0f);
}

static void test_matmul2d_2x3_by_3x4(void) {
    float A[] = {1, 2, 3,
                 4, 5, 6};
    float B[] = {7, 8, 9, 10,
                 11, 12, 13, 14,
                 15, 16, 17, 18};
    float C[8];

    float expected[] = {74, 80, 86, 92,
                        173, 188, 203, 218};

    matmul2d(A, B, C, 2, 3, 4);
    check_matrix("2x3 by 3x4", C, expected, 2, 4, 0.0f);
}

int main(void) {
    test_matmul2d_2x3_by_3x2();
    test_matmul2d_identity();
    test_matmul2d_2x3_by_3x4();

    if (failures) {
        fprintf(stderr, "%d check(s) failed\n", failures);
        return 1;
    }

    puts("all tests passed");
    return 0;
}
