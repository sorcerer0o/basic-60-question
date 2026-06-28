#include<iostream>

class Mammal
{
    public:
        virtual void speak() const
        {
            std::cout << "Mammal speak:" << std::endl;
        }
        virtual ~Mammal() = default;
};
class Dog : public Mammal
{
    public:
        void speak() const override
        {
            std::cout << "Dog: Wang! Wang!" << std::endl;
        }
};

int main()
{
    Dog dog;
    dog.speak();

    Mammal* ptr = & dog;
    ptr->speak();

    Mammal m;
    m.speak();

    return 0;
}
