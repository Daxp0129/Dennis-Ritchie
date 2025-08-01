/* Write an alternative version of squeeze(s1,s2) that deletes each character in s1 that matches any character in the string s2.

Author : Dax Patel
Created date: 14 Feb,2025
File name: m2.4.c */

#include <stdio.h>
#include <string.h>


void squeeze(char s1[], const char s2[]) {
    int i, j, char_set[256] = {0}; // Mark characters to remove

    // Mark characters in s2
    for (i = 0; s2[i] != '\0'; i++)
        char_set[(unsigned char)s2[i]] = 1;

    // Remove marked characters from s1
    for (i = j = 0; s1[i] != '\0'; i++) {
        if (!char_set[(unsigned char)s1[i]]) {
            s1[j++] = s1[i]; // Keep only non-matching characters
        }
    }
    s1[j] = '\0'; 
}

void process_squeeze() {
    char s1[100], s2[100];

    printf("Enter the main string (s1): ");
    fgets(s1, sizeof(s1), stdin);
    
    printf("Enter characters to remove (s2): ");
    fgets(s2, sizeof(s2), stdin);

    // Remove newline characters that fgets may store
    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';

    squeeze(s1, s2);
    printf("Modified string: %s\n", s1);
}



void print(){
        
	process_squeeze();
}




