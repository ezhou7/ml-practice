#include <stdlib.h>
#include <math.h>

#include "distance.h"

int int_vec_l1(IntVector v1, IntVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    int sum = 0;
    for (int i = 0; i < v1.length; i++) {
        sum += abs(v1.a[i] - v2.a[i]);
    }

    return sum;
}

int int_vec_l2(IntVector v1, IntVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    int sum = 0;
    for (int i = 0; i < v1.length; i++) {
        int intermediate = v1.a[i] - v2.a[i];
        sum += intermediate * intermediate;
    }

    return (int) sqrt(sum);
}

int int_vec_cos(IntVector v1, IntVector v2) {
    if (v1.length != v2.length) {
        return -1;
    }

    int dotprod = 0, v1_magnitude = 0, v2_magnitude = 0;
    for (int i = 0; i < v1.length; i++) {
        dotprod += v1.a[i] * v2.a[i];
        v1_magnitude += v1.a[i];
        v2_magnitude += v2.a[i];
    }

    return 1 - dotprod / (v1_magnitude * v2_magnitude);
}
