/*Modify the temperature conversion program to print a heading above the table.

Author : Dax Patel
Created date: 31 Jan,2025
File name: m1.3.c
*/

#include <stdio.h>

void print_temp_table() {
    int celsius;
    
    // Print table heading
    printf("-----------------------------------\n");
    printf("| Celsius (°C) | Fahrenheit (°F) |\n");
    printf("-----------------------------------\n");

    // Conversion table
    for (celsius = 0; celsius <= 100; celsius += 10) {
        float fahrenheit = (celsius * 9.0 / 5.0) + 32;  // Convert to Fahrenheit
        printf("|     %3d      |     %6.1f    |\n", celsius, fahrenheit);
    }

    printf("-----------------------------------\n");
}

