#include <stdio.h>

int check_char(char c) {
    if (c >= 'A' && c <= 'Z') return 1;
    else if (c >= 'a' && c <= 'z') return 2;
    else return 0;
}

int main() {
    char c;
    printf("Enter a character: ");
    scanf("%c", &c);

    int result = check_char(c);
    if (result == 1) {
        printf("The character '%c' is an uppercase letter.\n", c);
    } else if (result == 2) {
        printf("The character '%c' is a lowercase letter.\n", c);
    } else {
        printf("The character '%c' is not an alphabetic letter.\n", c);
    }

    return 0;
}