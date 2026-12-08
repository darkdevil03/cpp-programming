#include <iostream>
#include <vector>

int main() {
    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    /*
     * You can access a vector element by referring to the index number inside square brackets [].
     * Vectors, like arrays, are 0-indexed, meaning that [0] is the first element,
     * [1] is the second element, and so on:
     */

    std::cout << "\n1) ACCESSING THE VECTOR ELEMENTS OF CARS USING INDEX" << std::endl;
    // Get the first element
    std::cout << "          |-------> First car in the vector list : " << cars[0] << std::endl;
    // Get the last element
    std::cout << "          |-------> Last car in the vector list : " << cars[3] << std::endl;

    /*
     *  One advantage of using the vector library, is that it includes many useful functions.
     *  For example, you can access the first or the last element of a vector
     *  with the .front() and .back() functions:
     */

    std::cout << "\n2) ACCESSING THE VECTOR ELEMENTS OF CARS USING FUNCTIONS" << std::endl;
    // Get the first element
    std::cout << "          |-------> First car in the vector list using front() : " << cars.front() << std::endl;
    // Get the last element
    std::cout << "          |-------> Last car in the vector list using back() : " << cars.back() << std::endl;

    /*
     * To access an element at a specified index, you can use the .at() function and specify the index number:
     */

    std::cout << "\n3) ACCESSING THE VECTOR ELEMENTS OF CARS USING FUNCTION WITH INDEX\n";
    // Get the second element using at() with index
    std::cout << "          |-------> Second car in the vector list using at() : " <<cars.at(1) << std::endl;

    return EXIT_SUCCESS;
}
