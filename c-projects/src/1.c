#include<stdio.h>

int main() {
    double x = 0,y = 0;
    printf("Enter x = ");
    scanf("%lf",&x);
    if(x<5){
        y = x;
    }else if(x>=5 & x<15){
        y = x + 6;
    }else{
        y = x - 6;
    }
    printf("y = %g\n",y);

    return 0;
}
