#include<iostream>

int sum(int i1, int i2)
{
    return i1 + i2;
}
double sum(double d1, double d2)
{
    return d1 + d2;
}

int main()
{
    int i1 = 1, i2 = 2;
    double d1 = 1.1, d2 = 2.2;
    
    std::cout << "int sum: " << sum(i1,i2) << std::endl;
    std::cout << "double sum: " << sum(d1,d2) << std::endl;
    
    return 0;
}
