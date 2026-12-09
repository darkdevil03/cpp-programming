#include <iostream>
#include <vector>

int main() {
    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "INITIAL VECTOR LIST OF CARS \n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }
    // To change the value of a specific element,
    // you can refer to the index number
    cars[0] = "Tesla";        // Change Volvo to Tesla

    // However, it is safer to use the .at() function:
    cars.at(1) = "Audi";    // Change BMW to Audi

    std::cout << "\n\nMODIFIED VECTOR LIST OF CARS \n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }
    std::cout << std::endl;

    return EXIT_SUCCESS;
}