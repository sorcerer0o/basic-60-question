#include <stdio.h>
#include <ctype.h>

int main(void) {
    printf("Please input letter: ");
    char ch = getchar();
    // pland 1
    if (isalpha(ch)) {
        if (islower(ch))
            printf("Converted letter: %c\n",toupper(ch));
        else
            printf("Converted letter: %c\n",tolower(ch));
    } else {
    printf("This is not a letter");
    }

    // pland 2
    if (ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z') {
        char flipped = ch ^ 0x20;
        printf("Converted letter: %c\n",flipped);
    } else {
    printf("This is not a letter");
    }
    return 0; 
}
