#ifndef MATRIX_H
#define MATRIX_H

#include <stddef.h>

typedef struct {
    int* m;
    size_t rows;
    size_t cols;
} IntMatrix;

#endif
