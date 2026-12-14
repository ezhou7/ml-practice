#include "matmul.h"

void test_matmul_green(void) {
    int m = 2, n = 3;
    float m1[][] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    float m2[][] = {
        {7, 8, 9},
        {10, 11, 12}
    };
    float out[m][n];

    matmul(m1, m2, out, m, n);
}
