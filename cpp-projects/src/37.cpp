#include<iostream>
#include<cmath>

class Triangle
{
    private:
        double a, b, c;
    public:
        Triangle(double x = 1, double y = 1, double z = 1) : a(x), b(y), c(z) {}
        double area() const
        {
            if (a + b <= c || a + c <= b || b + c <= a)
                return 0;
            double s = (a + b + c) / 2;
            return sqrt(s * (s - a) * (s - b) * (s - c));
        }
        friend double operator+(const Triangle& t1, const Triangle& t2)
        {
            return t1.area() + t2.area();
        }
        void display() const
        {
            std::cout << "Triangle(" << a << "," << b << "," << c << ") area = " << area() << std::endl;
        }
};

int main()
{
    Triangle t1(3,5,4);
    Triangle t2(5,5,8);
    Triangle t3(1,1,3);
    
    t1.display();
    t2.display();
    t3.display();

    double sum = t1 + t2;
    std::cout << "Sum of areas = " << sum << std::endl;

    return 0;
}
