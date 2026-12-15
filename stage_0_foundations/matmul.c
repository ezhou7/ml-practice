#include "matmul.h"

void matmul2d(const float *m1, const float *m2, float *out, size_t m, size_t p, size_t n) {
    for (size_t i = 0; i < m; i++) {
        for (size_t j = 0; j < n; j++) {
            out[i * n + j] = 0;
            for (size_t k = 0; k < p; k++) {
                out[i * n + j] += m1[i * p + k] * m2[n * k + j];
            }
        }
    }
}
