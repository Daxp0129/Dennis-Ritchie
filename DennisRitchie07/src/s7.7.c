/* Modify the pattern finding program of Chapter 5 to take its input from a set of named files or, if no files are named as arguments, from the standard input. Should the file name be printed when a matching line is found?
* Author :Dax Patel
* Created Date :10-04-2025
* File Name :s7.7.c
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>  

#define MAX_LINE_LENGTH 1024

int searchPatternInFiles(const char *pattern, int argc, char *argv[]) {
    int32_t found = 0;  // Using int32_t for 'found'
    char line[MAX_LINE_LENGTH];
    int32_t line_number;  // Using int32_t for line_number

    for (int i = 0; i < argc; i++) {
        FILE *file = fopen(argv[i], "r");
        if (!file) {
            perror(argv[i]);
            continue;
        }

        for (line_number = 1; fgets(line, sizeof(line), file); line_number++) {
            if (strstr(line, pattern)) {
                printf("%s:%d:%s", argv[i], line_number, line);
                found++;
            }
        }
        fclose(file);
    }

    return found;
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <pattern> [files...]\n", argv[0]);
        return EXIT_FAILURE;
    }

    int32_t found = searchPatternInFiles(argv[1], argc - 2, &argv[2]);
    if (!found) {
        printf("No matches found.\n");
    }

    return EXIT_SUCCESS;
}
