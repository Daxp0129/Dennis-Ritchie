/*In a two's complement number system, x &= (x-1) deletes the rightmost 1-bit in x. Explain why. Use this observation to write a faster version of bitcount.

Author : Dax Patel
Created date: 21 Feb,2025
File name: m2.9.c */



#include<stdio.h>
#include<stdint.h>


// Counts the number of 1s in the binary representation of x
    uint8_t bitcount(uint8_t x){
	    uint8_t count = 0;
	    while (x) {
		    x &= (x - 1);    // Removes the rightmost 1-bit
		    count++;
	    }
	    return count;
    }

// Handles user input and displays the count of 1s
void process_bitcount() {
    unsigned int num;

    printf("Enter a positive integer: ");
    scanf("%u", &num);

    printf("Number of 1’s in binary: %d\n", bitcount(num));
}

