#include <stdio.h>

int main() {
char ch;
int count = 0, in_word = 0;
    printf("Enter text: ");
    while ((ch = getchar()) != '\n') {
        if (ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z') {
            if (!in_word) {
                in_word = 1;
                count++;
            }
        } else {
            in_word = 0;
        }
    }
printf("Number of words: %d\n", count);
return 0;
}