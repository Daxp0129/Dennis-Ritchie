/* Write a program to copy its input to its output, replacing each string of one or more blanks by a single blank.

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.9.c */

#include<stdio.h>

void  reduce_spaces() {
	int c, last_char = 0;      // store last char to track spaces

	while ((c = getchar()) != EOF) {
	    if (c != ' ' || last_char != ' ')	{
	putchar(c);
	}	
          last_char = c;
	  }

}

