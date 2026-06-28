#include <stdio.h>

int main() {
    int n, k, m;
    printf("Enter n k m: ");
    scanf("%d %d %d", &n, &k, &m);

    int people[n];
    for (int i = 0; i < n; i++)
        people[i] = 1;

    printf("出队序列: ");
    int idx = k - 1;
    for (int out = 0; out < n; out++) {
        int count = 0;
        while (1) {
            if (people[idx])
                count++;
            if (count == m)
                break;
            idx = (idx + 1) % n;
        }
        people[idx] = 0;
        printf("%d ", idx + 1);
        idx = (idx + 1) % n;
    }
    printf("\n");

    return 0;
}
