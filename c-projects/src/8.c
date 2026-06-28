#include <stdio.h>
#include <math.h>

#define EPS 1e-6

int main(void) {
    double a, b, c;

    printf("请输入三角形的三条边长: \n");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a) {
        double s = (a + b + c) / 2;
        double area = sqrt(s * (s - a) * (s - b) * (s - c));
        printf ("面积: %g\n", area);

        //类型判断
        int eq = (fabs(a - b) < EPS && fabs(b - c) < EPS);
        int iso = (fabs(a - b) < EPS || fabs(a - c) < EPS || fabs(b -c) < EPS);
        int right = (fabs(a*a + b*b - c*c) < EPS || fabs(a*a + c*c - b*b) < EPS || fabs(b*b + c*c - a*a) < EPS);
        printf("三角形类型: ");
        if (eq) {
            printf("等边");
        } else {
            if (iso) printf("等腰");
            if (right) printf("直角");
            if (!iso && !right) printf("普通");
        }
        printf("三角形\n");
    } else {
        printf("输入的三条边不能构成三角形\n");
    } 
    return 0;
}
