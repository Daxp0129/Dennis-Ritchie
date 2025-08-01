/*Experiment to find out what happens when prints's argument string contains \c, where c is some character not listed above.

Author : Dax Patel
Created date: 31 Jan,2025
File name: m1.1.c
*/

#include <stdio.h>

void test_invalid_escape() {
    printf("Hello, World! \c\n"); // Undefined behavior
}

