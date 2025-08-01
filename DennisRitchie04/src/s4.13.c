#include <string.h>

void reverse(char s[], int left, int right)
{
    // Base case: if left >= right, return
    if (left >= right) {
        return;
    }

    // Swap characters at left and right indices
    void swap(char s[], int i, int j);
    swap(s, left, right);

    // Recursively reverse the rest of the string
    reverse(s, left + 1, right - 1);
}

void swap(char s[], int i, int j)
{
    char c;

    // Swap the characters
    c = s[i];
    s[i] = s[j];
    s[j] = c;
}

int main() {
    char str[] = "Hello, World!";
    int len = strlen(str);

    reverse(str, 0, len - 1);
    printf("Reversed string: %s\n", str);

    return 0;
}

