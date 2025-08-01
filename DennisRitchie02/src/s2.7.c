/* Write a function invert(x,p,n) that returns x with the n bits that begin at position p inverted (i.e., 1 changed into 0 and vice versa), leaving the others unchanged.

 Author : Dax Patel
Created date: 24 Feb,2025
File name: m2.7.c */


#include <stdio.h>
#include<stdint.h>
 
void invert()
{
    uint32_t p, n, x;
    unsigned invertt(x,p,n);
 
  
    printf("Enter a number (x): ");
    scanf("%u", &x);
 
    printf("Enter the position (p): ");
    scanf("%d", &p);
 
    printf("Enter the number of bits (n): ");
    scanf("%d", &n);
 
    // Call the invert function and print the result
    printf("Result after inversion: %u\n", invertt(x, p, n));
}
unsigned invertt(unsigned x, int p, int n)
{
    // Create a mask with n bits set to 1 starting at position p
    return (x & ~(~(~0 << n) << (p + 1 - n))) | (~x & (~(~0 << n) << (p + 1 - n)));
}
