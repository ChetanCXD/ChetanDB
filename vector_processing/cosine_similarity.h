#ifndef COSINE_SIMILARITY_H
#define COSINE_SIMILARITY_H

#define EMB_DIM 3072

typedef struct {
    int document_id;
    float vector[EMB_DIM];
} Vector;

float cosine_similarity(float *og_vector, float *new_vector);

#endif
