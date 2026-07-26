cmake_minimum_required(VERSION 4.3)
project(Vector_Database C)

set(CMAKE_C_STANDARD 11)

add_executable(Vector_Database vector_processing/cosine_similarity.c
        vector_processing/cosine_similarity.h
        wikipedia_processing/process_titles.c
        wikipedia_processing/process_titles.h
        vector_processing/nsw.c
        vector_processing/nsw.h
        main.c
        main.h
)
