#include<iostream>
#include<cmath>

class Shape
{
    public:
        virtual double area() const = 0;
        virtual ~Shape() = default;
};

class Rectangle : public Shape
{
    private:
        double width, height;
    public:
        Rectangle(double w, double h) : width(w), height(h) {}
        double area() const override
        {
            return width * height;
        }
};

class Trapezoid : public Shape
{
    private:
        double top, bottom, height;
    public:
        Trapezoid(double t, double b, double h) : top(t), bottom(b), height(h) {}
        double area() const override
        {
            return (top + bottom) * height / 2;
        }
};

class Circle : public Shape
{
    private:
        double radius;
    public:
        Circle(double r) : radius(r) {}
        double area() const override
        {
            return M_PI * radius * radius;
        }
};

int main()
{
    Shape* shapes[] = {
        new Rectangle(1,2),
        new Trapezoid(1,2,3),
        new Circle(1)
    };

    for (auto s : shapes)
    {
        std::cout << "area = " << s->area() << std::endl;
        delete s;
    }

    return 0;
}
