// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes"};

    std::cout << "Changed index-1 element using [] : " << "\n";
    fruits_deque[1] = "PineApple";




    // Get the first element
    std::cout << "Access first-element by .front() : " << fruits_deque.front() << "\n";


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