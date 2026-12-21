// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {

    /*
     *  You know that elements in a queue are added at the end and removed from the front.
     *
     *  A deque (stands for double-ended queue) however, is more flexible,
     *  as elements can be added and removed from both ends (at the front and the back).
     *  You can also access elements by index numbers.
     *
     *  To use a deque, you have to include the <deque> header file
     */

    /*
     *  To create a deque, use the deque keyword, and specify the type
     *  of values it should store within angle brackets <> and then
     *  the name of the deque, like: deque<type> dequeName.
     */

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque;

    /*
     * If you want to add elements at the time of declaration,
     * place them in a comma-separated list, inside curly braces {}
     */
    fruits_deque =  {"Apple", "Banana", "Mango", "Grapes"};

    // Print deque elements
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}
