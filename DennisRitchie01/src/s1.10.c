/*Write a program to copy its input to its output, replacing each tab by \t, each backspace by \b, and each backslash by \\. This 
makes tabs and backspaces visible in an unambiguous way. 

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.10.c */

#include <stdio.h>

void convert_input() {
    int c;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            printf("\\t");  
        } else if (c == '\b') {
            printf("\\b");  
        } else if (c == '\\') {
            printf("\\\\"); 
        } else {
            putchar(c);  
        }
    }
}


