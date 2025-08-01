#include <stdio.h>
#include <ctype.h>

#define NUMBER '0'  // signal that a number was found

/* getop: get next operator or numeric operand */
int getop(char s[])
{
    static int c = ' ';  // static variable to store the last character
    int i = 0;

    // Skip white spaces and tabs
    while ((s[0] = c = getchar()) == ' ' || c == '\t')
        ;

    // Check for EOF
    if (c == EOF) {
        return EOF;
    }

    s[1] = '\0';  // Clear the second character

    // If it's not a digit or a '.', it's an operator
    if (!isdigit(c) && c != '.')  
        return c;  // Return the operator (like +, -, *, /)

    // Collect integer part
    if (isdigit(c)) {
        while (isdigit(s[++i] = c = getchar()))  // Collect digits
            ;
    }

    // Collect fractional part if there's a '.'
    if (c == '.') {
        while (isdigit(s[++i] = c = getchar()))  // Collect digits after '.'
            ;
    }

    s[i] = '\0';  // Null-terminate the string

    return NUMBER;  // Return the number type
}

