#include <iostream>
#include <string>

class Concrete {
 private:
 std::string message;
 public:
 // Constructor
 Concrete(std::string msg){
    message= msg;
 }   
 //Member function to display the message.
 void displayMessage() {
    std::cout << " The stored message is: " << message << std::endl;
 }
};

int main() {
    // A string is passed to the constructor when the object is created.
    Concrete myObject("I am Abdul Rehman!");
    myObject.displayMessage();
    return 0;
}