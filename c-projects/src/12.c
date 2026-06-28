#include <stdio.h>

int main() {
    int n, num;
    printf("Enter N: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Enter %d sorted numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter new number: ");
    scanf("%d", &num);

    int pos = n;
    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] > num) {
            arr[i + 1] = arr[i];
            pos = i;
        } else {
            break;
        }
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = num;

    printf("Updated array: ");
    for (int i = 0; i <= n; i++) {
        printf("%d ", arr[i]); 
    }
    printf("\n");
    return 0;
}