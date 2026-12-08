#include <iostream>
#include <vector>

int main() {
    /*
     *  The biggest difference between a vector and an array is that
     *  vectors can grow dynamically. That means you can add or remove
     *  elements from the vector.
     *
     *  To add an element to the vector, you can use the .push_back() function,
     *  which will add an element at the end of the vector:
     */

    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "INITIAL VECTOR LIST OF CARS \n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }

    cars.push_back("Tesla");
    cars.push_back("Audi");
    cars.push_back("Tata");

    std::cout << "\n\nAFTER ADDED NEW CARS TO THE VECTOR\n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }
    std::cout << std::endl;

    return EXIT_SUCCESS;
}