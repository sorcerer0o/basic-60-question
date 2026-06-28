#include <stdio.h>

int main(){
    char ch;
    int letters = 0, spaces = 0, digits = 0, others = 0;

    printf("Enter a line: ");
    while ((ch = getchar()) != '\n') {
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
            letters++;
        else if(ch == ' ')
            spaces++;
        else if(ch >= '0' && ch <= '9')
            digits++;
        else
            others++;
    }
    printf("Letters: %d\n",letters);
    printf("Spaces: %d\n",spaces);
    printf("Digits: %d\n",digits);
    printf("Others: %d\n",others);

    return 0;
}
