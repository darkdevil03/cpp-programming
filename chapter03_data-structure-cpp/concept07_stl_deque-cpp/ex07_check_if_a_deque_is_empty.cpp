#include <deque>
#include <iostream>
#include <string>

int main() {

    /*
     *  Use the .empty() function to find out if a deque is empty or not.
     *  The .empty() function returns 1 (true) if the deque is empty
     *  and 0 (false) otherwise.
     */

    // Create a queue of strings called fruits_deque (non-empty)
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // Create a queue of strings called cars_deque (empty)
    std::deque<std::string> cars_deque;

    // Empty case
    if (cars_deque.empty() == 1) {  // cars_deque.empty() outputs '1' (The deque is empty)
        std::cout << "[CARS-DEQUE] \n     |---> Deque is empty.\n"
                     "     |---> Be careful don't pop or front or back. Before that, add some elements to it !!" << std::endl;
    }else {
        std::cout << "[CARS-DEQUE] Deque isn't empty." << std::endl;
    }
    std::cout << "     |---> Cars Deque size : " << cars_deque.size() << std::endl << std::endl;

    // Non-empty case
    if (fruits_deque.empty() == 0) {  // fruits_deque.empty() outputs '0' (The deque is non-empty)
        std::cout << "[FRUITS-DEQUE] \n     |---> Deque isn't empty." << std::endl;
    }else {
        std::cout << "[FRUITS-DEQUE] \n     |---> Deque is empty.\n"
                     "     |---> Be careful don't pop or front or back. Before that, add some elements to it !!" << std::endl;
    }
    std::cout << "     |---> Fruits deque size : " << fruits_deque.size() << std::endl;

    return EXIT_SUCCESS;
}