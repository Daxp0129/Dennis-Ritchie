/* Write a program to print all input lines that are longer than 8 characters.

Author : Dax Patel
Created date: 1 Feb,2025
File name: m1.17.c */



#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 50

void more_than_8_ch() {
    char line[MAX_LENGTH];
    int length;

    while (fgets(line, MAX_LENGTH, stdin)) {
        length = strlen(line);

        // Remove newline if present
        if (length > 0 && line[length - 1] == '\n') {
            line[length - 1] = '\0';
            length--;
        }

        // Check if length is greater than 8
        if (length > 8) {
            printf("Line longer than 8 characters: %s\n", line);
        }
    }
}

