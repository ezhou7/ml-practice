#ifndef DISTANCE_H
#define DISTANCE_H

#include "../data_structures/vector.h"

float float_l1_dist(const float *v1, const float *v2, size_t n);
float float_l2_dist(const float *v1, const float *v2, size_t n);
float float_cos_dist(const float *v1, const float *v2, size_t n);

#endif