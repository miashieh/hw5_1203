#include <stdio.h>

void stringReverse(char str[]) {
    if (*str == '\0')
        return;

    stringReverse(str + 1);
    putchar(*str);
}

int main() {
    char text[] = "Hello World";

    printf("Original: %s\n", text);
    printf("Reversed: ");
    stringReverse(text);
    printf("\n");

    return 0;
}
