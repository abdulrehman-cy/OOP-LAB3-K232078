#include <iostream>
class Calculator {
private:
int num1;
int num2;
public:
    void setNumbers(int a, int b) {
num1 = a;
num2 = b;
}
int add() {
    return num1 + num2;
}
};
int main() {
Calculator calc;
calc.setNumbers(15, 25);
int sum = calc.add();
std::cout << "The sum is: " << sum << std::endl;
return 0;
}