#include <iostream>
#include <deque>
#include <string>

int main() {

    // Create a queue of strings called fruits_deque
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    std::cout << "\n1) LIST TYPE FRUITS USING FOR LOOP \n\t";
    for (int i = 0; i < fruits_deque.size(); i++) {
        std::cout << fruits_deque.at(i) << "\t";
    }


    return EXIT_SUCCESS;
}

/*
 * Note: It is also possible to loop through lists with an iterator.
 */