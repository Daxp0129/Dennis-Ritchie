/*Modify the temperature conversion program to print the table in reverse order, that is, from 300 degrees to 0.

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.5.c */

#include <stdio.h>

void print_reverse_temperature_table() {
    printf("Celsius to Fahrenheit Conversion Table (Reverse Order)\n");
    printf("------------------------------------------------------\n");
    printf("| Celsius (°C) | Fahrenheit (°F) |\n");

    // Print the temperature table from 300°C to 0°C in steps of 20

    for (int celsius = 300; celsius >= 0; celsius -= 20) {
        float fahrenheit = (celsius * 9.0 / 5.0) + 32;
        printf("|     %3d°C    |     %6.2f°F    |\n", celsius, fahrenheit);
    }

    
}

