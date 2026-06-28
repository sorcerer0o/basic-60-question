#include <iostream>

class Counter
{
    private:
        int count;
    public:
        Counter(int init = 0) : count(init) {}

        void increment(int step = 10) { count += step;} 
        void decrement(int step = 1) { count -= step;} 

        int getValue() const {return count;}
        
};

int main()
{
    Counter c(5);

    std::cout << "Inital: " << c.getValue() << std::endl;

    c.increment();
    std::cout << "After +1: " << c.getValue() << std::endl;
    
    c.decrement();
    std::cout << "After -1: " << c.getValue() << std::endl;

    Counter d;
    std::cout << "Default: " << d.getValue() << std::endl;

    return 0;
}
