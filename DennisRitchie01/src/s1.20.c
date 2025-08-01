/* Write a program detab that replaces tabs in the input with the proper number of blanks to space to the next tab stop. Assume a fixed set of tab stops, say every n columns. Should n be a variable or a symbolic parameter?

Author : Dax Patel
Created date: 12 Feb,2025
File name: m1.20.c */

#include<stdio.h>
#define TABSTOP 4

void detab()
{
        int c;
        int numberofblanks;
        int position = 1;{
        while((c = getchar()) != EOF){
                if (c == '\t'){
                        numberofblanks = TABSTOP - (position -1) % TABSTOP;
                        for (int i = 0; i < numberofblanks; i++){
                                putchar(' ');
                                ++position;
                        }
                }else if (c == '\n'){
                        putchar(c);
                        position = 1;
                }else{
                        putchar(c);
                        ++position;
                }
        }
}
}
