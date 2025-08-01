#include<stdio.h>
#include<stdint.h>
#include<string.h>
 
void strcat_copy(char *s, char *t) {
    while (*s != '\0')
        s++;
 
    while ((*s++ = *t++) != '\0')
        ;        //; means the loop's only task is to perform the assignment and check the condition.
}
 
void strcat_3() {
    char s[100], t[100];
    printf("Enter the first string: ");
    fgets(s, sizeof(s), stdin);
    printf("Enter the second string: ");
    fgets(t, sizeof(t), stdin);
 
 
    //finds the index of the first occurrence of \n in string s.
    s[strcspn(s, "\n")] = '\0';  //replaces the newline character at that index with the null terminator.
    t[strcspn(t, "\n")] = '\0';
 
    printf("Before concatenation:\n");
    printf("s: %s\n", s);
    printf("t: %s\n", t);
 
    strcat_copy(s, t);
 
    printf("After concatenation:\n");
    printf("s: %s\n", s);
 
}
