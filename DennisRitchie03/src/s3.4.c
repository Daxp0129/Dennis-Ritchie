/*In a two's complement number representation, our version of itoa does not handle the largest negative number, that is, the value of n equal to -(2wordsize-1). Explain why not. Modify it to print that value correctly, regardless of the machine on which it runs.
 * Author name:Dax Patel
 * created Date:26 Feb,2025
 * File name:s3.4.c
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>  // For INT_MIN

void reverse(char s[]);
void itoa(int n, char s[]);

void ex3_4() {
    char string[15];
    itoa(-2147483648, string);  // Test with the most negative number
   
    printf("%s\n", string);
}
void reverse(char s[]) {
    int i, j, c;
    for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
    }
}
void itoa(int n, char s[]) {
    int sign = n;
    int i = 0;

    // Special case: handle the largest negative number in two's complement
    if (n == INT_MIN) {
        sprintf(s, "%d", n);  // Directly convert to string
        return;
    }

    // Handle negative numbers
    if (n < 0) {
        n = -n;  // Take the absolute value
    }

    // Convert number to string
    do {
        s[i++] = (n % 10) + '0';
    } while ((n /= 10) != 0);

    // Add the negative sign if needed
    if (sign < 0) {
        s[i++] = '-';
    }

    s[i] = '\0';  // Null-terminate the string

    // Reverse the string to get the correct order
    reverse(s);
}

