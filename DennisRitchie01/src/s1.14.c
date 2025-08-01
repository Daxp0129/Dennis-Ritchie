/* Write a program to print a histogram of the frequencies of different characters in its input.
Author : Dax Patel
Created date: 11 Feb,2025
File name: m1.14.c */


#include <stdio.h>
#include<stdint.h>
#define NUM_CHARACTERS 128  
 
void print_character_histogram(void) {
    int32_t c;
    int32_t frequencies[NUM_CHARACTERS] = {0};
    while ((c = getchar()) != EOF) {
        frequencies[c]++;  
    }
    printf("Character Frequency Histogram:\n");
 
 
    printf("\t VERTICAL HISTOGRAM \n");
    for (int32_t i = 0; i < NUM_CHARACTERS; i++) {
        if (frequencies[i] > 0) {
            if (i == 9) {
                printf("\\t ");  
            } else if (i == 10) {
                printf("\\n ");  
            } else if (i == 32) {
                printf("\\s ");  
            } else {
                printf("'%c' ", i); 
            }
 
            for (int32_t j = 0; j < frequencies[i]; j++) {
                putchar('*');
            }
            printf("\n");
        }
    }
    printf("\t HORIZONTAL HISTOGRAM \n");
    for(int32_t i =0; i < NUM_CHARACTERS; i++){
            if(frequencies[i] > 0){
                    if(i == 9){
                            printf("\\t");
                        } else if (i == 10) {
                            printf("\\n ");
                        } else if (i == 32) {
                             printf("\\s ");
                        } else {
                             printf("'%c' ", i);
                        }
                    for(int32_t j = 0; j < frequencies[i]; j++){
                            putchar('*');
                    }
                    printf("\t");
            }
    }
 
}
