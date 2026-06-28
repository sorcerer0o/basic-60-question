#include <stdio.h>

double term(int n)
{
    return 1.0 / (2 * n);
}
double sum_series(int n)
{
    if (n == 1) return term(1);
    else return term(n) + sum_series(n - 1);
}

int main()
{
    printf("The sum of the 20 terms: %.6f\n", sum_series(20));
    return 0;
}