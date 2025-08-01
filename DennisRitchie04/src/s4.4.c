#include <stdio.h>
#include <stdlib.h>  /* for atof() */
#include <ctype.h>

#define MAXOP 100    /* max size of operand or operator */
#define NUMBER '0'   /* signal that a number was found */
#define MAXVAL 100   /* maximum depth of value stack */
#define BUFSIZE 100  /* buffer size for ungetch */

/* Function declarations */
int getop(char []);
void push(double);
double pop(void);
void print(void);
void dup(void);
void swap(void);
void clear(void);
void summary(void);
int getch(void);
void ungetch(int);

/* Global variables */
int sp = 0;               /* next free stack position */
double val[MAXVAL];       /* value stack */
char buf[BUFSIZE];       /* buffer for ungetch */
int bufp = 0;             /* next free position in buf */

/* push: push f onto value stack */
void push(double f) {
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

/* pop: pop and return top value from stack */
double pop(void) {
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

/* print: prints the top of the stack without popping */
void print(void) {
    if (sp > 0)
        printf("\t%.8g\n", val[sp - 1]);
}

/* dup: duplicates the top of the stack */
void dup(void) {
    if (sp > 0 && sp < MAXVAL)
        push(val[sp - 1]);
}

/* swap: swaps the top two elements of the stack */
void swap(void) {
    double first, second;
    if (sp > 1 && sp <= MAXVAL) {
        first = pop();
        second = pop();
        push(first);
        push(second);
    }
}

/* clear: clears the stack */
void clear(void) {
    sp = 0;
}

/* summary: prints the size of the stack and the top two elements */
void summary(void) {
    printf("stack size = %d\n", sp);
    printf("top two elements:\n");
    if (sp > 1) {
        printf("%.8g\n%.8g\n", val[sp - 1], val[sp - 2]);
    } else if (sp > 0) {
        printf("%.8g\n", val[sp - 1]);
    } else {
        printf("Stack is empty\n");
    }
}

/* reverse Polish Calculator */
void topelement(void) {
    int type;
    double op2;
    char s[MAXOP];

    while ((type = getop(s)) != EOF) {
        switch (type) {
            case NUMBER:
                push(atof(s));
                break;
            case '+':
                push(pop() + pop());
                break;
            case '*':
                push(pop() * pop());
                break;
            case '-':
                op2 = pop();
                push(pop() - op2);
                break;
            case '/':
                op2 = pop();
                if (op2 != 0.0)
                    push(pop() / op2);
                else
                    printf("error: zero divisor\n");
                break;
            case '%':
                op2 = pop();
                if (op2 != 0.0)
                    push((int)pop() % (int)op2);
                else
                    printf("error: zero divisor\n");
                break;
            case 'p':
                print();
                break;
            case 'd':
                dup();
                break;
            case 's':
                swap();
                break;
            case 'c':
                clear();
                break;
            case '\n':
                printf("\t%.8g\n", pop());
                summary();
                break;
            default:
                printf("error: unknown command %s\n", s);
                break;
        }
    }
}

/* getch: get a (possibly pushed back) character */
int getch(void) {
    return (bufp > 0) ? buf[--bufp] : getchar();
}

/* ungetch: push character back on input */
void ungetch(int c) {
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}

/* getop: get next operator or numeric operand */
int getop(char s[]) {
    int i, c, op, sign = 0;

    while ((s[0] = c = getch()) == ' ' || c == '\t')
        ;  // Skip spaces and tabs
    s[1] = '\0';
    
    if (!isdigit(c) && c != '.') {
        if (c != '-')
            return c;
        else
            op = c;
    }

    if (c == '-' && isdigit(c = getch())) { 
        sign = 1;  /* indicates a negative number */
        ungetch(c);
    }
    
    i = 0;
    if (isdigit(c))  /* collect integer part */
        while (isdigit(s[++i] = c = getch()))
            ;
    if (c == '.')  /* collect fraction part */
        while (isdigit(s[++i] = c = getch()))
            ;
    s[i] = '\0';

    if (c != EOF)
        ungetch(c);

    if (!sign && i == 0)
        return op;
    else
        return NUMBER;
}

int main() {
    topelement();  // Call the function to run the reverse Polish calculator
    return 0;
}

