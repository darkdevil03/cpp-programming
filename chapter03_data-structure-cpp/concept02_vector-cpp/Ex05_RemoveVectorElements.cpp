#include <iostream>
#include <vector>

int main() {
    /*
     *  To remove an element from the vector,
     *  you can use the .pop_back() function,
     *  which removes an element from the end of the vector
     */

    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "INITIAL VECTOR LIST OF CARS \n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }

    /*
     * Note: Elements are usually only added and
     *       removed from the end of the vector.
     *       If you need to add or remove elements from both ends,
     *       it is often better to use a deque instead of a vector.
     */
    cars.pop_back();

    std::cout << "\n\nAFTER REMOVING LAST CAR FROM THE VECTOR\n\t";
    for (std::string car : cars) {
        std::cout << car << "\t";
    }
    std::cout << std::endl;

    return EXIT_SUCCESS;
}