#include<iostream>
class Tree
{
    private:
        int ages;
    public:
        Tree(int initialAge = 0): ages(initialAge){}

        void grow(int years)
        {
            ages += years;
        }

        void showAge() const {
            std::cout << "Tree age: " << ages << "years" << std::endl;
        }
};

int main()
{
    Tree oak(5);
    oak.showAge();

    oak.grow(10);
    oak.showAge();

    Tree pine;
    pine.grow(3);
    pine.showAge();

    return 0;
}
