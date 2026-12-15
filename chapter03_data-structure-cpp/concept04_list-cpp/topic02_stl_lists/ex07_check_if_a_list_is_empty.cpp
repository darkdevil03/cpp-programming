#include <iostream>
#include <list>

int main() {

    std::list<std::string> cars;

    if (cars.empty()) { // Outputs 1 (The list is empty)
        std::cout << " List cars are empty! \n";
    }else {
        std::cout << " List cars aren't empty. \n";
    }

    std::list<std::string> fruits = { "Apple", "Banana", "Mango", "Grapes" };

    if (fruits.empty()) { // Outputs 0 (The list isn't empty)
        std::cout << " List fruits are empty! \n";
    }else {
        std::cout << " List fruits aren't empty. \n";
    }

    return EXIT_SUCCESS;
}
