#ifndef PROCESS_TITLES_H
#define PROCESS_TITLES_H

#include "../vector_processing/cosine_similarity.h"

#define MAX_LENGTH 2048
#define NUM_DOCUMENTS 100

void process_file(char og_file[128], char new_file[128]);
void chetandb_to_struct(char read_file_path[1024], char write_file_path[1024]);

#endif
