#include <stdio.h>

int main() {
    int i,j;
    for(i = 0; i < 5; i++) {
        for(j =0; j < 5; j++) {
            if(j <= i)
                printf("%d",i - j + 1);
            else
     printf("1");
        }
        printf("\n");
    }
    return 0;
}
