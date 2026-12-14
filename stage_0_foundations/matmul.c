#include "matmul.h"

void matmul(const float *m1, const float *m2, const float *out, int m, int n) {
    for (size_t i = 0; i < m; i++) {
        for (size_t j = 0; j < n; j++) {
            out[i][j] = 0;
            for (size_t k = 0; k < n; k++) {
                out[i][j] += m1[i][k] * m2[k][i];
            }
        }
    }
}
