#ifndef MATMUL
#define MATMUL

#include <stddef.h>

/* m1 has shape m x p, m2 has shape p x n, out has shape m x n */
void matmul2d(const float *m1, const float *m2, float *out, size_t m, size_t p, size_t n);

#endif
