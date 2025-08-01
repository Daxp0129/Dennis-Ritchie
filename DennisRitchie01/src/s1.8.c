/* Write a program to count blanks, tabs, and newlines.
 
Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.8.c */

#include<stdio.h>


void count_balnks_tabs_newlines() {

      int c, blanks = 0, tabs = 0, newline = 0 ;      

      while ((c = getchar()) != EOF) {
        if (c == ' ') blanks++;                        
        else if (c == '\t') tabs++;                    
        else if (c == '\n') newline++;                
    }
      printf("\nBlanks: %d\nTabs: %d\nNewlines: %d\n", blanks, tabs, newline);
} 
