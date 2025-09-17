#include <iostream>
#include <string>
class Student {
public:
std::string name;
void setRollNo(int roll) {
rollNumber = roll;
}
int getRollNo() {
return rollNumber;
}
private:
int rollNumber;
};
int main() {
    Student student1;
    student1.name = "ABDUL REHMAN";
//setter function.
    student1.setRollNo(2078);
//getter function.
    std::cout << "Student Name: " << student1.name << std::endl;
    std::cout << "Roll Number: " << student1.getRollNo() << std::endl;
    return 0;
}