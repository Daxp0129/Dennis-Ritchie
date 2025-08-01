/*Rewrite the function lower, which converts upper case letters to lower case, with a conditional expression instead of if-else.

Author : Dax Patel
Created date: 18 Feb,2025
File name: m2.10.c */


#include <stdio.h>
#include <string.h>
#include <stdint.h>

// Converts all uppercase letters in a string to lowercase
void lower(char s[]) {
    for (uint8_t i = 0; s[i] != '\0'; i++) {
        // Use ternary operator to convert uppercase to lowercase
        s[i] = (s[i] >= 'A' && s[i] <= 'Z') ? (s[i] + 'a' - 'A') : s[i];
    }
}

// Handles user input and displays the converted string
void process_lower() {
    char str[100]; // Buffer to store user input

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Read input string

    // Remove newline character from input if present
    str[strcspn(str, "\n")] = '\0';

    lower(str); // Convert string to lowercase

    printf("Lowercase: %s\n", str); // Display the result
}




