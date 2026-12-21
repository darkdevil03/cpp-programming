#include <iostream>
#include <stack>
#include <string>

int main() {

    // Create a stack of strings called cars (empty)
    std::stack<std::string> cars;

    // Create a stack of strings called fruits (non-empty)
    std::stack<std::string> fruits;

    // Adding the elements
    fruits.push("Apple");
    fruits.push("Banana");
    fruits.push("Mango");
    fruits.push("Grapes");
    /*
     *  Use the .empty() function to find out
     *  if the stack is empty or not.
     *  The .empty() function returns 1 (true)
     *  if the stack is empty and 0 (false) otherwise
     *
     */
    // Empty case
    if (cars.empty() == 1) {  // cars.empty() outputs '1' (The stack is empty)
        std::cout << "[CARS] \n     |---> Stack is empty.\n"
                     "     |---> Be careful don't pop or top. Before that, push some elements to it !!" << std::endl;
    }else {
        std::cout << "[CARS] Stack isn't empty." << std::endl;
    }
    std::cout << "     |---> Cars stack size : " << cars.size() << std::endl << std::endl;

    // Non-empty case
    if (fruits.empty() == 0) {  // fruits.empty() outputs '0' (The stack is non-empty)
        std::cout << "[FRUITS] \n     |---> Stack isn't empty." << std::endl;
    }else {
        std::cout << "[FRUITS] \n     |---> Stack is empty.\n"
                     "     |---> Be careful don't pop or top. Before that, push some elements to it !!" << std::endl;
    }
    std::cout << "     |---> Fruits stack size : " << fruits.size() << std::endl;

    return EXIT_SUCCESS;
}