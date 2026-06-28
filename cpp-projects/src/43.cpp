#include<iostream>
#include<string>

// 
int main()
{
    std::string line;
    std::cout << "Please enter a line of text: ";
    std::getline(std::cin, line);
    std::cout <<"Your entered: " << line << std::endl;
    return 0;
}

