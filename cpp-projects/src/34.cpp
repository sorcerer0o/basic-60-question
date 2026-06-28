#include <iostream>
#include <string>

class Student
{
    private:
        std::string name;
        double score;
    public:
        Student(const std::string& n, double s) : name(n), score(s) {}
        friend void printGrade(const Student& s);
};

void printGrade(const Student& s)
{
    std::cout << s.name <<": ";
    if (s.score >= 90)
        std::cout << "优";
    else if (s.score >=80)
        std::cout << "良";
    else if (s.score >=70)
        std::cout << "中";
    else if (s.score >=60)
        std::cout << "及格";
    else
        std::cout << "不及格";
    std::cout << std::endl;
}

int main()
{
    Student s1("a",91);
    Student s2("b",81);
    Student s3("c",71);
    Student s4("d",61);
    Student s5("e",51);

    printGrade(s1);
    printGrade(s2);
    printGrade(s3);
    printGrade(s4);
    printGrade(s5);

    return 0;
}
