#include <iostream>
#include <vector>

int main() {
    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    std::cout << "\n1.) VECTOR LIST OF CARS USING FOR LOOP \n\t\t";
    for (int i = 0; i < cars.size(); i++) {
        std::cout << cars.at(i) << "\t";
    }

    std::vector<std::string> fruits = { "Apple", "Banana", "Mango", "Grapes" };
    std::cout << "\n\n2) VECTOR LIST OF FRUITS USING FOR-EACH LOOP \n\t\t";
    for (std::string fruit : fruits) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}