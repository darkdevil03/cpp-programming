// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {

    /*
     *  To remove elements from a deque, use .pop_front() to remove an element from
     *  the beginning of the deque and .pop_back() to remove an element at the end
     */

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // Before removing front and back elements from deque
    std::cout << "\nBefore removing front and back elements from deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    // Remove the first element
    fruits_deque.pop_front();

    // Remove the last element
    fruits_deque.pop_back();

    // After removing front and back from deque
    std::cout << "\n\nAfter removing front and back elements from deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    std::cout << std::endl;

    return EXIT_SUCCESS;
}