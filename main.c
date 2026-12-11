#include <stdio.h>
#include "stage_0_foundations/distance.h"

int main(void) {
    float a1[5] = {0, 2, 4, 6, 8};
    FloatVector v1 = {
        .a = a1,
        .length = 5
    };

    float a2[5] = {1, 3, 5, 7, 9};
    FloatVector v2 = {
        .a = a2,
        .length = 5
    };

    float l1_dist = int_vec_l1(v1, v2);
    float l2_dist = int_vec_l2(v1, v2);
    float cos_dist = int_vec_cos(v1, v2);

    printf("L1 distance: %f, L2 distance: %f, Cosine distance: %f\n", l1_dist, l2_dist, cos_dist);

    return 0;
}
