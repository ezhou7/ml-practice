#include <stdlib.h>
#include <math.h>

#include "distance.h"

float int_vec_l1(FloatVector v1, FloatVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    float sum = 0;
    for (size_t i = 0; i < v1.length; i++) {
        sum += fabs(v1.a[i] - v2.a[i]);
    }

    return sum;
}

float int_vec_l2(FloatVector v1, FloatVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    float sum = 0;
    for (size_t i = 0; i < v1.length; i++) {
        float intermediate = v1.a[i] - v2.a[i];
        sum += intermediate * intermediate;
    }

    return sqrt(sum);
}

float int_vec_cos(FloatVector v1, FloatVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    float dotprod = 0, v1_magnitude = 0, v2_magnitude = 0;
    for (size_t i = 0; i < v1.length; i++) {
        dotprod += v1.a[i] * v2.a[i];
        v1_magnitude += v1.a[i] * v1.a[i];
        v2_magnitude += v2.a[i] * v2.a[i];
    }

    return 1 - dotprod / (v1_magnitude * v2_magnitude);
}
