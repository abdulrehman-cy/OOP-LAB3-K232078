#include <iostream>
#include <string>
#include <iomanip>

class Student {
    private:
    std::string name;
    int rollNo;
    double marks;
    char grade;

    public:
    //Constructor.
    Student(std::string n, int r, double m) {
        name = n;
        rollNo = r;
        marks = m;
        grade = ' ';
    } 
    //Function( Grade Calculation ).
    void CalculateGrade() {
        if(marks >= 90) {
            grade = 'A';
        } else if(marks >= 80) {
            grade = 'B';
        } else if(marks >= 70) {
            grade = 'C';
        } else {
            grade = 'F';
        }
    }
    //Function( Display Information ).
    void displayStudentInfo() {
        std::cout << std::left;
        std::cout << std::setw(15) << "Student Name: " << std::setw(15) << name << std::endl;
        std::cout << std::setw(15) << "Roll Number: " << std::setw(15) << rollNo << std::endl;
        std::cout << std::setw(15) << "Marks: " << std::setw(15) << marks << std::endl;
        std::cout << std::setw(15) << "Grade: " << std::setw(15) << grade << std::endl;
        std::cout << "--------------------------------------------------" << std::endl;
    }
};

int main() {
    // Objects.
    Student student1("Abdul Rehman", 2078, 98.7);
    Student student2("Abdul Haseeb", 2023, 69.0);
    Student student3("Muzzamil Yousaf", 2045, 96.5);
    Student student4("Zain Rehmani", 2056, 82.9);
    Student student5("Zeean Ahmed", 2021, 88.2);
    Student student6("Asfandyar", 2076, 79.7);

    // Grdae Calculation.
    student1.CalculateGrade();
    student2.CalculateGrade();
    student3.CalculateGrade();
    student4.CalculateGrade();
    student5.CalculateGrade();
    student6.CalculateGrade();

    // Display.
    student1.displayStudentInfo();
    student2.displayStudentInfo();
    student3.displayStudentInfo();
    student4.displayStudentInfo();
    student5.displayStudentInfo();
    student6.displayStudentInfo();

    return 0;


}

