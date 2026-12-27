// Include the set library
#include <set>
#include <iostream>
#include <string>

int main() {

    // Create a set called fruits_set that will store strings
    std::set<std::string> fruits_set =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // Print set elements
    for (auto fruit : fruits_set) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}
