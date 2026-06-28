#include <stdio.h>

#define N 5

int main(void) {
    int a[N];
    int i, temp;
    printf("请输入%d个整数: \n",N);
    for(i=0;i<N;i++) {
        scanf("%d", &a[i]);
    }
    // 逆序排列
    for(i=0;i<N/2;i++) {
        temp = a[i];
        a[i] = a[N-1-i];
        a[4-i] = temp;
    }
    printf("逆序后的数组为: \n");
    for(i=0;i<N;i++){
        printf("%d \t",a[i]);
    }
    printf("\n");
    return 0;
}
