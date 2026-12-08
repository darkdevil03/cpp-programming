#include <iostream>
#include <vector>

int main() {
    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "--------------------------------------------------------------------------------\n";
    std::cout << "ACCESSING THE VECTOR ELEMENTS OF CARS USING INDEX" << std::endl;
    // Get the first element
    std::cout << "      |-------> First car in the vector list : " << cars[0] << std::endl;
    // Get the last element
    std::cout << "      |-------> Last car in the vector list : " << cars[3] << std::endl;

    std::cout << "--------------------------------------------------------------------------------\n";
    /*
     *  One advantage of using the vector library, is that it includes many useful functions.
     *  For example, you can access the first or the last element of a vector
     *  with the .front() and .back() functions:
     */

    std::cout << "ACCESSING THE VECTOR ELEMENTS OF CARS USING FUNCTIONS" << std::endl;
    std::cout << "      |-------> First car in the vector list using front() : " << cars.front() << std::endl;

    std::cout << "      |-------> Last car in the vector list using back() : " << cars.back() << std::endl;
    std::cout << "--------------------------------------------------------------------------------\n";

    return EXIT_SUCCESS;
}
