#include <iostream>
#include <list>
#include <string>

int main() {
    /*
     *  You cannot loop through the list elements with a traditional for loop
     *  combined with the .size() function,
     *  since it is not possible to access elements in a list by index.
     */
    std::list<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    /*
        std::cout << "\n1.) LIST TYPE CARS USING FOR LOOP \n\t\t";
        for (int i = 0; i < cars.size(); i++) {
            std::cout << cars[i] << "\t";
        }
    */

    // You can also use a for-each loop only not the traditional loop
    // (introduced in C++ version 11 (2011), which is cleaner and more readable
    std::list<std::string> fruits = { "Apple", "Banana", "Mango", "Grapes" };
    std::cout << "\nLIST TYPE FRUITS USING FOR-EACH LOOP \n\t\t";
    for (std::string fruit : fruits) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}

/*
 * Note: It is also possible to loop through lists with an iterator.
 */