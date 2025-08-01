/*Write a function escape(s,t) that converts characters like newline and tab into visible escape sequences like \n and \t as it copies the string t to s. Use a switch. Write a function for the other direction as well, converting escape sequences into the real characters.

Author : Dax Patel
Created date: 25 Feb,2025
File name: m3.2.c */

#include <stdio.h>
#include <stdint.h>

void escape() {
    char a[50];
    uint8_t i = 0;
    char c;
    printf("Enter a string (Press Ctrl+D to end input):\n");

    while ((c = getchar()) != EOF)
    {
        if (c == '\t') {
            a[i++]= '\\';
	    a[i++]= 't';
        } else if (c == '\n') {
            a[i++]= '\\';
            a[i++]= 'n';
        } else {
            a[i++]=c;
        }
    } printf("%s \n",a);
}

