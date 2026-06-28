#include <stdio.h>

#define PI 3.14159

int main() {
    double r, h;
    printf("Enter radius and height of the cylinder: ");
    scanf("%lf %lf", &r, &h);

    double area = PI * r * r;
    double volume = PI * r * r * h;

    printf("The area of the base of the cylinder is: %g\n", area);
    printf("The volume of the cylinder is: %g\n", volume);
    return 0;
}