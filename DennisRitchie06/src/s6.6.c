/* Implement a simple version of the #define processor (i.e., no arguments) suitable for use with C programs, based on the routines of this section. You may also find getch and ungetch helpful.
* Author :Dax Patel
* Created Date :05-04-2025
* File Name :s6.6.c
*/

#include <stdio.h>
#include <string.h>

#define MAX_NAME_LENGTH 100

// Function to process the input and detect #define statements
void processInput() {
    char line[256];  
    char name[MAX_NAME_LENGTH];
    int value;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        if (strncmp(line, "#define", 7) == 0) {
            if (sscanf(line + 8, "%s %d", name, &value) == 2) {
                printf("%s->%d\n", name, value);
            }
        }
    }
}

int main() {
    processInput();
    return 0;
}

