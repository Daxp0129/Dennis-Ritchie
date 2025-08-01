/* Write a function rightrot(x,n) that returns the value of the integer x rotated to the right by n positions.

Author : Dax Patel
Created date: 24 Feb,2025
File name: m2.8.c */


#include <stdio.h>
#include <stdint.h>
 
unsigned int rightrott(unsigned int x, int n);
int unsignedlen(void);
 
void rightrot() {        // Main function that accepts user input and performs right rotation
        unsigned int x;
        int n;
        printf("Enter an integer: ");
        scanf("%u", &x);
 
        printf("Number of positions: ");
        scanf("%d", &n);
 
        printf("Result after right rotation: %u\n", rightrott(x, n));
}
 
unsigned int rightrott(unsigned int x, int n){  // Function to perform the right rotation
        int len = unsignedlen();  // Get the bit length of the unsigned integer
        n = n % len;  //Ensure n is within the valid bit range (0 to len-1)
        unsigned int finalbit = ~(~0 << n) & x; //Extract the rightmost n bits of x
        x = x >> n; // Right shift x by n positions
        x = x | (finalbit << (len - n)); // Move the extracted bits to the left side and combine with the result
        return x;  // Return the rotated value
}
 
int unsignedlen(void) {  // Function to calculate the bit length of an unsigned integer
        unsigned int x = (unsigned) ~0;  // Create a number with all bits set to 1
        int len = 0;
        while (x != 0) {   // Count the number of bits in the unsigned integer
                x = x >> 1;  // Right shift x by 1
                len++;  // Increment the bit length
                }
        return len;
}	
