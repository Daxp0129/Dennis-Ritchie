/* Write a loop equivalent to the for loop above without using && or ||.

Author : Dax Patel
Created date: 13 Feb,2025
File name: m2.2.c */


#include <stdio.h>

void read_input(char s[], int max) {
    int i = 0;
    while (i < max - 1) {  // Leave space for the null terminator
        s[i] = getchar();
        if (s[i] == '\n') {
            break;
        }
        i++;
    }
    s[i] = '\0';  // Ensure null termination
}

void run() {
    char buffer[10];
    printf("Enter input: ");
    read_input(buffer, sizeof(buffer));
    printf("You entered: %s\n", buffer);
    return 0;
}

