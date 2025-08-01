/* Revise the main routine of the longest-line program so it will correctly print the length of arbitrary long input lines, and as much as possible of the text.

Author : Dax Patel
Created date: 11 Feb,2025
File name: m1.16.c */


#include <stdio.h>
#include <string.h>
 
#define MAX_LENGTH 50  // Maximum length of a single line input 
 
int longest_line() {
    char currentLine[MAX_LENGTH];  
    char longestLine[MAX_LENGTH]; 
    int longestLength = 0;  
 
    // Loop to read each line of input until EOF 
    while (fgets(currentLine, MAX_LENGTH, stdin)) {
        int currentLength = strlen(currentLine);  
 
        // If the current line's length is greater than the longest length found
        if (currentLength > longestLength) {
            longestLength = currentLength;  
            strcpy(longestLine, currentLine); 
        }
    }
 
   
    printf("Longest line is: %s", longestLine);  
    printf("With length: %d\n", longestLength); 
 
    return 0;
}

