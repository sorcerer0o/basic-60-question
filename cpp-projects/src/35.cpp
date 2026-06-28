#include<iostream>

class Complex
{
    private:
        double real;
        double imag;
    public:
        Complex(double r = 0,double i = 0) : real(r), imag(i) {}
        
        void display() const
        {
            std::cout <<real;
            if (imag >= 0) std::cout << "+";
            std::cout << imag << "i";
        }
        friend Complex operator+(const Complex& a, const Complex& b);
};
Complex operator+(const Complex& a, const Complex& b)
{
    return Complex(a.real + b.real, a.imag + b.imag);
}

int main()
{
    Complex c1(3,4);
    Complex c2(1,2);

    Complex c3 = c1 + c2;

    c1.display(); std::cout << "+";  
    c2.display(); std::cout << "=";  
    c3.display(); std::cout << std::endl; 

    return 0;
}
