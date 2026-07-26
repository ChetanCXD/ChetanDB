#include "process_titles.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void chetandb_to_struct(char read_file_path[1024], char write_file_path[1024]) {
    FILE *read_chetandb = fopen(read_file_path, "r");
    char temporary_line[262144];
    int document_id = 0;

    while (fgets(temporary_line, 262144, read_chetandb) != NULL) {
        char *p = temporary_line;
        Vector temporary_vector;
        temporary_vector.document_id = document_id;
        document_id++;

        for (int i = 0; i < EMB_DIM; i++) {
            temporary_vector.vector[i] = strtof(p, &p);
            printf("%.10f\n", temporary_vector.vector[i]);
        }
        FILE *write_chetandb = fopen(write_file_path, "wb");
        fwrite(&temporary_vector, sizeof(temporary_vector),1, write_chetandb);
    }
    fclose(read_chetandb);
}

void process_file(char og_file[128], char new_file[128]) {
    FILE *fptr = fopen(og_file, "r");
    FILE *fptr2 = fopen(new_file, "w");
    char string[MAX_LENGTH];

    while (fgets(string, MAX_LENGTH, fptr)) {
        char new_string[MAX_LENGTH];
        for (int i = 0; i < strlen(string)+1; i++) {
            if (string[i]=='_') {
                new_string[i] = ' ';
            } else {
                new_string[i] = string[i];
            }
        }
        fprintf(fptr2, "%s", new_string);
    }
    fclose(fptr);
}

