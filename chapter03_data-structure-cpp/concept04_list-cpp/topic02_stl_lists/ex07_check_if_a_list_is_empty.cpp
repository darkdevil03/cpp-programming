#include <iostream>
#include <list>

int main() {

    /*
     *  Use the .empty() function to find out if a list is empty or not.
     *  The .empty() function returns 1 (true) if the list is empty and
     *  0 (false) otherwise.
     */

    // Create a list called cars that will be empty.
    std::list<std::string> cars;

    // For empty case: outputs 1 (The list is empty)
    if (cars.empty()) {
        std::cout << " List cars are empty! \n";
    }else {
        std::cout << " List cars aren't empty. \n";
    }


    // Create a list called cars that will store strings.
    std::list<std::string> fruits = { "Apple", "Banana", "Mango", "Grapes" };

    // For non-empty case: outputs 0 (The list isn't empty)
    if (fruits.empty()) {
        std::cout << " List fruits are empty! \n";
    }else {
        std::cout << " List fruits aren't empty. \n";
    }

    return EXIT_SUCCESS;
}
