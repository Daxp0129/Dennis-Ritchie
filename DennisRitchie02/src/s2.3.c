/* Write a function htoi(s), which converts a string of hexadecimal digits (including an optional 0x or 0X) into its equivalent integer value. The allowable digits are 0 through 9, a through f, and A through F.

Author : Dax Patel
Created date: 13 Feb,2025
File name: m2.3.c */

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h> 
 
void hex_to_int(){
    char s[100];  
    int i = 0, n = 0;
 
    
    printf("Enter a hexadecimal string: ");
    scanf("%s", s);  
 
    // Check if the string starts with "0x" or "0X"
    if (s[i] == '0' && (s[i + 1] == 'x' || s[i + 1] == 'X')) {
        i += 2;                                                        // Skip the "0x" or "0X"
    }
 
    // Loop to process each hexadecimal digit
    while (s[i] != '\0') {
        char c = tolower(s[i]);  
        int digit;
 
        // Check if the character is a valid hexadecimal digit
        if (c >= '0' && c <= '9') {
            digit = c - '0';  
        } else if (c >= 'a' && c <= 'f') {
            digit = c - 'a' + 10; 
        } else {
            printf("Invalid hexadecimal string.\n");
            return;
        }
 
        // Update the result by shifting the previous result left by 4 (multiply by 16)
        n = 16 * n + digit;
 
        i++;
    }
 
    printf("Hexadecimal string '%s' converts to integer: %d\n", s,n);
}

