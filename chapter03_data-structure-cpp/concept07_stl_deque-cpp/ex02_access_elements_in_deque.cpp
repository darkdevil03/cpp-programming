// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {
    /*
     *  1. You can access a deque element by referring to the index number inside square brackets [].
     *      deques are 0-indexed, meaning that [0] is the first element, [1] is the second element, and so on
     *
     *  2. You can also access the first or the last element of a deque with the .front() and .back() functions
     *
     *  3. To access an element at a specified index, you can use the .at() function and specify the index number:
    */

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes"};

    // Get the first element
    std::cout << "Access first-element by .front() : " << fruits_deque.front() << "\n";

    // Get the second element
    std::cout << "Access index-1 element by [] : " << fruits_deque[1] << "\n";

    // Get the third element
    std::cout << "Access index-2 element by .at() : " << fruits_deque.at(2) << "\n";

    // Get the last element
    std::cout << "Access last-element by .back() : " << fruits_deque.back() << "\n";

    /*
     *  Note: The .at() function is often preferred over square brackets []
     *        because it throws an error message if the element is out of range.
     */

    //std::cout << "Access the out of bound using .at() : " << fruits_deque.at(5) << std::endl;
    std::cout << "Access the out of bound using [] : " << fruits_deque[5] << std::endl;

    return EXIT_SUCCESS;
}