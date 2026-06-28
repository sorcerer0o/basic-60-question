#include <iostream>
#include <cstring>

class String
{
    private:
        char head[100];

    public:
            String(const char* Head)
            {
                std::strncpy(head,Head,99);
                head[99] = '\0';
            }

            void reverse() {
                size_t len = std::strlen(head);
                for (size_t i = 0; i < len / 2; ++i)
                {
                    char temp = head[i];
                    head[i] = head[len - 1 - i];
                    head[len - 1 - i] = temp;
                }
            }

            void print() const
            {
                std::cout << head;
            }
};

int main()
{
    String s("Hello, World!");
    s.print();
    std::cout << std::endl;
    s.reverse();
    s.print();
    std::cout << std::endl;
    return 0;
}
