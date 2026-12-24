// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {
    /*
     *  To add elements to a deque, you can use .push_front() to
     *  insert an element at the beginning of the deque and
     *  .push_back() to add an element at the end
     */

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // Before adding new elements to deque
    std::cout << "\nBefore adding new elements deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    // Add an element at the beginning
    fruits_deque.push_front("Black Grapes");

    // Add an element at the end
    fruits_deque.push_back("PineApple");

    // After adding new elements to deque
    std::cout << "\n\nAfter adding new elements to deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    std::cout << std::endl;

    return EXIT_SUCCESS;
}