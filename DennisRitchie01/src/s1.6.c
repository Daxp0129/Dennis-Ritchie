/*Verify that the expression getchar() != EOF is 0 or 1.

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.6.c */



#include<stdio.h>

void check_eof() {
	int c;

	printf("Enter the chracter: \n");
	c = getchar();                               // read char from input 
	int result = (c != EOF);                    

	printf("getchar() != EOF) evaluates to: %d\n", result);
}
