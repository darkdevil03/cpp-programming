#include <iostream>
#include <deque>
#include <string>

int main() {

    // Create a queue of strings called fruits_deque
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // You can use for loop
    std::cout << "\n1) DEQUE TYPE FRUITS USING FOR LOOP \n\t";
    for (int i = 0; i < fruits_deque.size(); i++) {
        std::cout << fruits_deque.at(i) << "\t";
    }

    // You can also use a for-each loop (introduced in C++ version 11 (2011), which is cleaner and more readable.
    std::deque<std::string> cars_deque = {"Volvo", "BMW", "Ford", "Mazda"};
    std::cout << "\n2) DEQUE TYPE CARS USING FOR-EACH LOOP \n\t";
    for (std::string& car : cars_deque) {
        std::cout << car << "\t";
    }

    std::cout << std::endl;

    return EXIT_SUCCESS;
}

/*
 * Note: It is also possible to loop through deque with an iterator.
 */
