#include <stdio.h>
#include "stage_0_foundations/distance.h"

int main(void) {
    int a1[10] = {0, 2, 4, 6, 8};
    IntVector v1 = {
        .a = a1,
        .length = 10
    };

    int a2[10] = {1, 3, 5, 7, 9};
    IntVector v2 = {
        .a = a2,
        .length = 10
    };

    int l1_dist = int_vec_l1(v1, v2);
    int l2_dist = int_vec_l2(v1, v2);
    int cos_dist = int_vec_cos(v1, v2);

    printf("L1 distance: %d, L2 distance: %d, Cosine distance: %d\n", l1_dist, l2_dist, cos_dist);
}
