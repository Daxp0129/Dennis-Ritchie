/*Write a private version of scanf analogous to minprintf from the previous section
* Author :Dax Patel
* Created Date :08-04-2025
* File Name :s7.4.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdarg.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h> // Added for fixed-width integer types

void minscanf(const char *fmt, ...);


// function for print minscanf output.
void ex7_4() {
    int i;
    minscanf("%d", &i);
    printf("minscanf input: %d\n", i);

    char *a = malloc(100); // Allocate 100 bytes
    if (a == NULL) {
        perror("Failed to allocate memory");
        return;
    }
    minscanf("%s", a);
    printf("minscanf input: %s\n", a);
    free(a);

    float f;
    minscanf("%f", &f);
    printf("minscanf input: %f\n", f);

    int o;
    minscanf("%o", &o);
    printf("minscanf input in octal %o, in decimal %d\n", o, o);

    int x;
    minscanf("%x", &x);
    printf("minscanf input in hex %x, in decimal %d\n", x, x);
}

// minscanf function.
void minscanf(const char *fmt, ...) {
    va_list ap;
    const char *p;
    char *sval;
    int *ival;
    float *fval;

    va_start(ap, fmt); // Initialize the argument list

    for (p = fmt; *p; p++) {
        if (*p != '%') {
            continue; // Skip non-format characters
        }

        switch (*++p) {
            case 'd':
                ival = va_arg(ap, int *);
                printf("Enter an integer: ");
                scanf("%d", ival);
                break;

            case 'f':
                fval = va_arg(ap, float *);
                printf("Enter a float: ");
                scanf("%f", fval);
                break;

            case 's':
                sval = va_arg(ap, char *);
                printf("Enter a string: ");
                scanf("%99s", sval); // Prevent buffer overflow
                break;

            case 'o':
                ival = va_arg(ap, int *);
                printf("Enter an octal number: ");
                scanf("%o", ival);
                break;

            case 'x':
                ival = va_arg(ap, int *);
                printf("Enter a hexadecimal number: ");
                scanf("%x", ival);
                break;

            default:
                putchar(*p);
                break;
        }
    }

    va_end(ap); // Clean up the argument list
}


int main() {
    ex7_4();
    return 0;
}

