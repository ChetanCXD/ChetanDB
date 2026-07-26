#include "nsw.h"

#include <pthread.h>
#include <stdio.h>
#include "cosine_similarity.h"

SearchResult finding_closest_match(char read_file_path[1024], float query[EMB_DIM]) {

    SearchResult result;

    for (int i = 0; i < TOP_K; i++) {
        result.similarities[i] = -1;
        result.ids[i] = -1;
    }

    FILE *file = fopen(read_file_path, "rb");

    if (file == NULL) {
        return result;
    }

    Vector temporary_vector;
    int line_index = 0;

    while (fread(&temporary_vector, sizeof(temporary_vector), 1, file) == 1) {

        float similarity = cosine_similarity(query, temporary_vector.vector);

        int lowest_index = 0;

        for (int i = 1; i < TOP_K; i++) {
            if (result.similarities[i] < result.similarities[lowest_index]) {
                lowest_index = i;
            }
        }

        // Replace worst match
        if (similarity > result.similarities[lowest_index]) {
            result.similarities[lowest_index] = similarity;
            result.ids[lowest_index] = line_index;
        }

        line_index++;
    }

    fclose(file);

    return result;
}