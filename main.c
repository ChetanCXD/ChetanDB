#include "main.h"

#include <stdio.h>
#include <stdlib.h>

#include "wikipedia_processing/process_titles.h"

//                                                                      Query
int main() {      //                                                      ||
    //                                                                    \/
    system("python3 /wikipedia_processing/query_processing.py Simpsons");
    float temporary_vector[EMB_DIM];
    char temporary_line[262144];
    FILE *read_chetandb = fopen("query.chetandb", "r");
    fgets(temporary_line, 262144, read_chetandb);
    char *p = temporary_line;
    for (int i = 0; i < EMB_DIM; i++) {
        temporary_vector[i] = strtof(p, &p);
    }

    chetandb_to_struct("../titles/embedded_files.chetandb", "../vector_processing/vector_storage.chetandb");
    SearchResult result = finding_closest_match("../vector_processing/vector_storage.chetandb", temporary_vector);
    for (int i = 0; i < 5; i++) {
        printf("Score: %f / Document ID: %d\n", result.similarities[i], result.ids[i]);
    }

    return 0;
}
