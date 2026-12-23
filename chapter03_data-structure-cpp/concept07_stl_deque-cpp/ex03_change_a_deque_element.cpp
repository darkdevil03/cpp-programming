// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {

    /*
     *  To change the value of a specific element, you can refer to the index number with [].
     *  However, it is safer to use the .at() function.
     *  For first element change you can use .front().
     *  For last element change you can use .back().
     */

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // Before changes
    std::cout << "Before changes deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    // Change the value of the first element using .front()
    std::cout << "\n\nChanged first-element using .front() : " <<  "\n";
    fruits_deque.front() = "BlueBerry";

    // Change the value of the first element using [] with index
    std::cout << "Changed index-1 element using []  " << "\n";
    fruits_deque[1] = "PineApple";


    // Change the value of the second element using .at() with index
    std::cout << "Changed index-1 element using .at()  " << "\n";
    fruits_deque.at(2) = "Black Grapes";

    // Change the value of the last element using .back()
    std::cout << "Changed index-1 element using [] " <<  "\n\n";
    fruits_deque.back() = "BlueBerry";

    // After changes
    std::cout << "After changes deque : " << "\n\t";
    for (auto& fruit : fruits_deque) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}