#include <stdio.h>

int main() {
    int scores[10];
    int high = 0, fail = 0, sum = 0;

    printf("Enter 10 scores:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < 10; i++) {
        if (scores[i] >= 80) high++;
        if (scores[i] < 60) fail++;
        sum += scores[i];
    }
    double average = sum / 10.0;

    printf(">= 80: %d\n", high);
    printf("< 60: %d\n", fail);
    printf("Average: %g\n", average);
    return 0;
}