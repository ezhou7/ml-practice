#include "matmul.h"

void matmul2d(size_t m, size_t n, const float m1[m][n], const float m2[m][n], float out[m][m]) {
    for (size_t i = 0; i < m; i++) {
        for (size_t j = 0; j < m; j++) {
            out[i][j] = 0;
            for (size_t k = 0; k < n; k++) {
                out[i][j] += m1[i][k] * m2[j][k];
            }
        }
    }
}
