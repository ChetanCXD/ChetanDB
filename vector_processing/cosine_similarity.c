#include <math.h>
#include "cosine_similarity.h"

static float calculate_dot_product(float *og_vector, float *new_vector) {
    float sum = 0;
    for (int i = 0; i<EMB_DIM; i++) {
        sum = sum + (og_vector[i] * new_vector[i]);
    }
    return sum;
}
static float vector_pythagorean(float *og_vector, float *new_vector) {
    float sum1 = 0;
    float sum2 = 0;
    for (int i = 0; i<EMB_DIM; i++) {
        sum1 = sum1 + og_vector[i] * og_vector[i];
        sum2 = sum2 + new_vector[i] * new_vector[i];

    }
    sum1 = sqrtf(sum1);
    sum2 = sqrtf(sum2);
    return sum1 * sum2;
}
float cosine_similarity(float *og_vector, float *new_vector) {
    float result = vector_pythagorean(og_vector, new_vector);
    if (result == 0) {
        return 0;
    } else {
        return calculate_dot_product(og_vector, new_vector) / result;
    }
}
