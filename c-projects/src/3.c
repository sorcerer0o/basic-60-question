#include <stdio.h>

int main() {
    float matrix[3][3];
    float sum;
    int i,j; 
    for (i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
        scanf("%f",&matrix[i][j]);
        }
    }
    for (i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if (i == j){
            sum += matrix[i][j];
            }
        }
    }    
    printf("Sum of the main diagonal elements= %g\n",sum);
    return 0;
}
