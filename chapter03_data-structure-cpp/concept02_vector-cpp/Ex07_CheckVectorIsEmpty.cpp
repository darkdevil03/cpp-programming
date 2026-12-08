#include <iostream>
#include <vector>



int main() {
    /*
     *  There is also a function to find out whether a vector is empty or not.
     *  The .empty() function returns 1 (true) if the vector is empty and
     *  0 (false) if it contains one or more elements
     */

    std::vector<std::string> cars;

    if (cars.empty()) { // Outputs 1 (The vector is empty)
        std::cout << " Vector cars are empty. \n";
    }else {
        std::cout << " Vector cars aren't empty. \n";
    }

    std::vector<std::string> fruits = { "Apple", "Banana", "Mango" };

    if (fruits.empty()) { // Outputs 0 (The vector isn't empty)
        std::cout << " Vector fruits are empty. \n";
    }else {
        std::cout << " Vector fruits aren't empty. \n";
    }

    return EXIT_SUCCESS;
}
