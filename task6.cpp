#include <iostream>
#include <string>
#include <iomanip>
// Generalized class
class Vehicle {
public:
  std::string make;
  std::string model;

  void displayInfo() {
    std::cout << std::left;
    std::cout << std::setw(15) << "Make: " << std::setw(15) << make << std::endl << std::setw(15) << "Model: " << std::setw(15) << model << std::endl;
  }
};

// Specialized class that inherits from Vehicle 
class Car : public Vehicle {
    public:
    std::string engineType;

    //Overhidden method
    void displayInfo() {
        //Call the base class method to reuse its functionality.
        Vehicle::displayInfo();
        std::cout << std::left;
        std::cout << std::setw(15) << "Engine Type:" << std::setw(15) << engineType << std::endl;
    }
};

int main() {
    Car myCar;
    myCar.make = "Honda";
    myCar.model = "Civic";
    myCar.engineType = "Inline-4";

    myCar.displayInfo();

    return 0;

}