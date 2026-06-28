#include <stdio.h>

double fahrenheit_to_celsius(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main() {
    double fahrenheit;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &fahrenheit);
    
    double celsius = fahrenheit_to_celsius(fahrenheit);
    printf("%g Fahrenheit is equal to %g Celsius.\n", fahrenheit, celsius);
    
    return 0;
}
