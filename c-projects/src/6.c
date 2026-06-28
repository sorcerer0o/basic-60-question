#include <stdio.h>

int Funct(int n) {
    if (n == 0) return 1;
    if (n == 1) return 1;
    int a = 1, b = 1, sum = 0;
    for (int i = 2; i <= n; i++) {
        sum = a + b;
        a = b;
        b = sum;
    }
    return b;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Funct(%d) = %d\n", n, Funct(n));
    return 0;
}
