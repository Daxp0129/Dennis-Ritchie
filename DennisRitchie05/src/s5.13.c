/* Author :Dax Patel
* Created Date :14-03-2025
* File Name :s5.13.c
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DEFAULT_N 3  

// Function to print the last n lines
void print_last_n_lines(char **lines, int n, int total_lines) {
    int start = total_lines > n ? total_lines - n : 0;
    for (int i = start; i < total_lines; i++) {
        printf("%s", lines[i % n]);  // Using modulo to wrap around the buffer
    }
}

void print_n_line(int argc, char *argv[])
{
    int n = DEFAULT_N;  // Default value for n is 10
    char **lines = NULL;  // To store the lines
    int total_lines = 0;  // To count the total number of lines
    int capacity = 0;  // To keep track of the current size of the array

    // Parse command-line arguments to get the value of n (if provided)
    if (argc > 1 && argv[1][0] == '-' && argv[1][1] == 'n') {
        if (argc > 2) {
            n = atoi(argv[2]);  // Convert argument to integer
            if (n <= 0) {
                printf("Invalid number of lines. Using default value 10.\n");
                n = DEFAULT_N;
            }
        } else {
            printf("Invalid argument format. Using default value 10.\n");
            n = DEFAULT_N;
        }
    }

    // Allocate memory for the lines buffer
    lines = malloc(n * sizeof(char *));
    if (!lines) {
        perror("Unable to allocate memory for lines");
        return 1;
    }

    // Read input lines
    printf("Enter lines (Press Ctrl+D to stop):\n");
    while (1) {
        char *line = malloc(1024);  // Allocate memory for each line (assuming max line length 1024)
        if (!line) {
            perror("Unable to allocate memory for line");
            break;
        }

        if (fgets(line, 1024, stdin) == NULL) {
            free(line);
            break;  // End of input
        }

        // If we've reached the maximum capacity, free the oldest line
        if (total_lines == n) {
            free(lines[total_lines % n]);
        }

        // Store the current line in the circular buffer
        lines[total_lines % n] = line;
        total_lines++;
    }

    // Print the last n lines
    printf("\nLast %d lines of entered lines:\n", n);
    print_last_n_lines(lines, n, total_lines);

    // Free allocated memory for the lines
    for (int i = 0; i < n && i < total_lines; i++) {
        free(lines[i]);
    }
    free(lines);
}

