#include <stdlib.h>
#include <math.h>

#include "distance.h"

float float_l1_dist(const float *v1, const float *v2, size_t n) {
    float sum = 0;
    for (size_t i = 0; i < n; i++) {
        sum += fabsf(v1[i] - v2[i]);
    }

    return sum;
}

float float_l2_dist(const float *v1, const float *v2, size_t n) {
    float sum = 0;
    for (size_t i = 0; i < n; i++) {
        float intermediate = v1[i] - v2[i];
        sum += intermediate * intermediate;
    }

    return sqrtf(sum);
}

float float_cos_dist(const float *v1, const float *v2, size_t n) {
    float dotprod = 0, v1_magnitude = 0, v2_magnitude = 0;
    for (size_t i = 0; i < n; i++) {
        dotprod += v1[i] * v2[i];
        v1_magnitude += v1[i] * v1[i];
        v2_magnitude += v2[i] * v2[i];
    }

    float denom = sqrtf(v1_magnitude) * sqrtf(v2_magnitude);
    if (denom == 0.0) {
        return NAN;
    }

    return 1 - dotprod / denom;
}
