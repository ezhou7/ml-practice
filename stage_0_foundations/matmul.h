#ifndef MATMUL
#define MATMUL

#include <stddef.h>
#include <math.h>

void matmul2d(size_t m, size_t n, const float m1[m][n], const float m2[m][n], float out[m][n]);

#endif
