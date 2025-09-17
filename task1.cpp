#include <iostream>
#include <string>
class Student {
public:
std::string name;
int rollNumber;
};
int main() {
Student student1;
    student1.name = "ABDUL REHMAN";
    student1.rollNumber = 2078;
    std::cout << "Student Name: " << student1.name << std::endl;
    std::cout << "Roll Number: " << student1.rollNumber << std::endl;
return 0;
}