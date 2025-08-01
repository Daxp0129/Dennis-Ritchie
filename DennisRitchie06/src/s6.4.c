/* Write a program that prints the distinct words in its input sorted into decreasing order of frequency of occurrence. Precede each word by its count.
* Author :Dax Patel
* Created Date :05-04-2025
* File Name :s6.4.c
----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdint.h>  // Include for fixed-width integer types

#define MAXWORD 100
#define MAXWORDS 1000

// Structure to hold word and occurrence count
struct WordEntry {
    char word[MAXWORD];
    int32_t count;  
};

// Comparison function for sorting in descending order
int32_t compareWords(const void *a, const void *b) {
    return ((struct WordEntry *)b)->count - ((struct WordEntry *)a)->count;
}
