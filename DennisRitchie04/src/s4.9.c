#include <stdio.h>

#define BUFSIZE 100

int buf[BUFSIZE];  // Buffer for ungetch
int bufp = 0;      // Next free position in the buffer

/* getch: get a (possibly pushed-back) character */
int getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar(); // Check if we have a pushed-back character, else get a new one
}

/* ungetch: push character (or EOF) back on input */
void ungetch(int c)
{
    if (bufp >= BUFSIZE) {  // Check if buffer is full
        printf("ungetch: too many characters\n");
    } else {
        buf[bufp++] = c;  // Push character or EOF to buffer
    }
}

int main() {
    char c;

    // Read characters from the user until they type EOF (Ctrl+D on Linux or Ctrl+Z on Windows)
    printf("Enter characters (Ctrl+D to end input):\n");
    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            continue;  // Skip newline characters
        }
        printf("You entered: %c\n", c);  // Print the character entered by the user
        ungetch(c);  // Push the character back to the buffer
    }

    // After EOF is entered, retrieve characters from the buffer and print them
    printf("\nCharacters retrieved from the buffer:\n");
    int retrieved_char;
    while ((retrieved_char = getch()) != EOF) {
        if (retrieved_char != '\n') {  // Don't print newlines
            printf("%c ", retrieved_char);
        }
    }

    // Print EOF message when input is done
    printf("\nEnd of input (EOF received)\n");

    return 0;
}

