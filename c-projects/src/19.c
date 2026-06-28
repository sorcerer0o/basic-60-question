#include <stdio.h>

long sum(int n) {
    if (n == 1) {
        return 1;
    }
    return sum(n - 1) + n * n;
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    
    for (int i = 1; i <= n; i++) {
        printf("%d^2",i);
        if (i < n) printf(" + ");
    }
    printf(" = %ld\n", sum(n));

    return 0;
}