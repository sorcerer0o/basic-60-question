#include <stdio.h>

void itoa(int num, char *str) {
    int i = 0, j = 0;
    char temp[12];
    int is_negative = 0;
    long n = num; // Use long to handle INT_MIN

    if (n == 0) {
        str[i++] = '0';
        str[i] = '\0';
        return;
    }

    if (n < 0) {
        is_negative = 1;
        n = -n;
    }

    while (n > 0) {
        temp[j++] = (n % 10) + '0';
        n /= 10;
    }

    if (is_negative) {
        str[i++] = '-';
    }
    while (j > 0) {
        str[i++] = temp[--j];
    }
    str[i] = '\0';
}

int main() {
    int num;
    char str[12];

    printf("Enter an integer: ");
    scanf("%d", &num);

    itoa(num, str);
    printf("The string representation of the integer is: %s\n", str);

    return 0;
}