#include<iostream>
#include<cmath>

class Base
{
    public:
        virtual double area() const = 0;
        virtual ~Base() = default;
};

class Triangle : public Base
{
    private:
        double base, height;
    public:
        Triangle(double b, double h) : base(b), height(h) {}
        double area() const override
        {
            return base * height / 2;
        }
};

class Square : public Base
{
    private:
        double side;
    public:
        Square(double s) : side(s) {}
        double area() const override
        {
            return side * side;
        }
};
class Circle : public Base
{
    private:
        double radius;
    public:
        Circle(double s) : radius(s) {}
        double area() const override
        {
            return M_PI * radius * radius;
        }
};

int main ()
{
    Base* shapes[] = {
        new Triangle(1,2),
        new Square(1),
        new Circle(1)
    };
    const char* name[] = {"Triangle", "Square", "Circle"};
    for (int i = 0; i < 3; ++i)
    {
        std::cout << name[i] << "area = " << shapes[i]->area() << std::endl;
        delete shapes[i];
    }
    return 0;
}
