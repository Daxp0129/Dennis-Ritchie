/* Write the function any(s1,s2), which returns the first location in a string s1 where any character from the string s2 occurs, or -1 if s1 contains no characters from s2. (The standard library function strpbrk does the same job but returns a pointer to the location.)


Author : Dax Patel
Created date: 18 Feb,2025
File name: m2.5.c */

#include <stdio.h>
#include <string.h>
#include <stdint.h>

uint8_t any(const char s1[], const char s2[]) {
    for (uint8_t i = 0; s1[i] != '\0'; i++) {
        for (uint8_t j = 0; s2[j] != '\0'; j++) {
            if (s1[i] == s2[j]) {
                return i + 1; // Return 1-based index
            }
        }
    }
    return 0; // Return 0 if no characters from s2 are found in s1
}

void process_any() {
    char str1[100], str2[100];

    // Get input from the user
  
    printf("Enter the first string (s1): ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; // Remove newline

    printf("Enter the second string (s2): ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; // Remove newline

    uint8_t index = any(str1, str2);

    if (index) {
        printf("Duplicate character is found at position %u in string 1\n", index);
    } else {
        printf("No duplicate character found\n");
    }
}

