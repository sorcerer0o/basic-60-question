#include<iostream>

class Box
{
    private:
        double length;
        double width;
        double height;

    public:
        // 构造函数 - 创建时初始化
        Box(double l = 1.0, double w = 1.0, double h = 1.0)
            : length(l), width(w), height(h){}
        // 设置形状
        void setLength(double l) {length = l;}
        void setWidth(double w) {width = w;}
        void setHeight(double h) {height = h;}
        void setDimensions(double l, double w, double h)
        {
            length = l; width = w; height = h;
        }
        double getLength() const {return length;}
        double getWidth() const {return width;}
        double getHeight() const {return height;}

        // Calculate volum
        double volume() const
        {
            return length * width * height;
        }
        // Calculate surface area
        double surfaceArea() const
        {
            return 2 * (length * width + length * height + width * height);
        }
        void printInfo() const
        {
            std::cout << "Box: " << length << "x" << width << "x" << height
                      << "\nVolume: " << volume()
                      << "\nSurface Area: " << surfaceArea()
                      << std::endl;
        }

};
int main()
{
    Box box1(1,2,3);
    box1.printInfo();

    Box box2;
    box2.setDimensions(2,3,4);
    box2.printInfo();

    return 0;
}
