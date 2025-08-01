/* Write a function reverse(s) that reverses the character string s. Use it to write a program that reverses its input a line at a time

Author : Dax Patel
Created date: 12 Feb,2025
File name: m1.19.c */

#include <stdio.h>
#include <string.h>


// Function to reverse a given string
void reverse(char str[]) {
    int left = 0, right = strlen(str) - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}


// Function to read input, reverse each line, and print the result

void process() {
    char line[1000];

    while (fgets(line, sizeof(line), stdin)) {
        reverse(line);
        printf("%s", line);
    }
}

void reverse_string() {
	  
	 process();
}


