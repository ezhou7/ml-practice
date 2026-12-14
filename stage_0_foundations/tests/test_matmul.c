#include <stdio.h>

#include "../matmul.h"

static int failures = 0;

#define CHECK_CLOSE(actual, expected, tol) do { \
    double a_ = (actual), e_ = (expected); \
    if (fabs(a_ - e_) > (tol)) { \
        fprintf(stderr, "%s:%d: %s = %g, expected %g\n", \
                __FILE__, __LINE__, #actual, a_, e_); \
        failures++; \
    } \
} while (0)

void test_matmul2d_green(void) {
    int m = 2, n = 3;
    float m1[][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    float m2[][3] = {
        {7, 8, 9},
        {10, 11, 12}
    };
    float out[2][3];

    matmul2d(m, n, m1, m2, out);


}

int main(void) {
    test_matmul2d_green();

    if (failures) {
        fprintf(stderr, "%d check(s) failed\n", failures);
        return 1;
    }

    puts("all tests passed");
    return 0;
}
