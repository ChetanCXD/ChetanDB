#ifndef NSW_H
#define NSW_H

#include "cosine_similarity.h"
#include "nsw.h"
#include "../wikipedia_processing/process_titles.h"

typedef struct {
    float similarities[TOP_K];
    int ids[TOP_K];
} SearchResult;


SearchResult finding_closest_match(char read_file_path[1024], float query[EMB_DIM]);

#endif
