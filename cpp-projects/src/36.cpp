#include <iostream>
#include <iomanip>

class Time
{
    private:
        int minute;
        int sec;
    public:
        Time(int m = 0, int s = 0) : minute(m), sec(s) {}
        Time& operator++()
        {
            ++sec;
            if (sec == 60)
            {
                sec = 0;
                ++minute;
            }
            return *this;
        }
        Time operator++(int)
        {
            Time temp = *this;
            ++(*this);
            return temp;
        }

        void display() const
        {
            std::cout << std::setfill('0') << std::setw(2) << minute << ":" << std::setw(2) << sec << std::endl;
        }
};

int main()
{
    Time t(1,58);

    ++t; t.display();
    ++t; t.display();
    ++t; t.display();

    t++; t.display();
    t++; t.display();
}
