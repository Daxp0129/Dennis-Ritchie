/*Write the function itob(n,s,b) that converts the integer n into a base b character representation in the string s. In particular, itob(n,s,16) formats s as a hexadecimal integer in s.
* Author :Dax Patel
* Created Date :26-02-2025
* File Name :s.3.5.c
*/


#include<stdio.h>
#include<stdint.h>
#include<string.h>

void reversee(char s[]);
void itobb(int n, char s[], int b);
void itob(void);  // Declare itob properly

void itob(void) {
    int x, b;
    printf("Enter a Number: ");
    scanf("%d", &x);
    printf("Enter base (2 to 16): ");
    scanf("%d", &b);

    // Base check
    if (b < 2 || b > 16) {
        printf("Invalid base. Base must be between 2 and 16.\n");
        return;
    }

    char s[50];  // Make the buffer larger to handle bigger numbers
    itobb(x, s, b);
    printf("The number %d in base %d is: %s\n", x, b, s);
}

void reversee(char s[]) {
    int i = 0;
    int j = strlen(s) - 1;
    char c;
    while (i < j) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        i++;
        j--;
    }
}

void itobb(int n, char s[], int b) {
    int i = 0;
    int sign = n;

    if (n < 0) {
        n = -n;
    }

    do {
        int digit = n % b;
        if (digit < 10) {
            s[i++] = digit + '0';  // For digits 0-9
        } else {
            s[i++] = digit - 10 + 'A';  // For digits A-F (for bases > 10)
        }
    } while ((n /= b) > 0);

    if (sign < 0) {
        s[i++] = '-';
    }
    
    s[i] = '\0';  // Null terminate the string
    reversee(s);  // Reverse the string to get the correct order
}		

