#include <iostream>
#include <list>

int main() {

    std::list<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "\n1.) LIST TYPE CARS USING FOR LOOP \n\t\t";
    for (int i = 0; i < cars.size(); i++) {
        std::cout << cars[i] << "\t";
    }

    std::list<std::string> fruits = { "Apple", "Banana", "Mango", "Grapes" };
    std::cout << "\n\n2) LIST TYPE FRUITS USING FOR-EACH LOOP \n\t\t";
    for (std::string fruit : fruits) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}