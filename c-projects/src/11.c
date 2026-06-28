#include <stdio.h>

int main() {
    int number;
    printf("Enter a natural number: ");
    scanf("%d", &number);

    printf("%d=1", number);
    for (int i = 2; i <= number; i++) {
        while (number % i == 0) {
            printf("*%d", i);
            number /= i;
        }
    }
    if (number > 1) {
        printf("*%d", number);
    }
    printf("\n");

    return 0;
}