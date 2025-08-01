/* Write a program to print the corresponding Celsius to Fahrenheit table.

Author : Dax Patel
Created date: 05 Feb,2025
File name: m1.4.c*/

#include <stdio.h>

void convert_temperature() {
    float celsius, fahrenheit;

    // Ask user for Celsius input
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Convert to Fahrenheit
    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    // Display the result
    printf("Celsius: %.2f°C -> Fahrenheit: %.2f°F\n", celsius, fahrenheit);
}


