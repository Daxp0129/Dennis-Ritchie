/* Write a program that prints its input one word per line

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.12.c */


#include<stdio.h>


void words_line() {
	int c;      
	int word = 0;  
     
	while ((c = getchar()) != EOF) {

         if (isspace(c)) {    
	    if (word) {
	    putchar('\n');   
            word = 0;        
	}
	} 
	else {
	       	if (!word) {
                word = 1;  
            }
            putchar(c);  
        }
    }

    if (word) {
        putchar('\n');  
    }
}


