// Include the deque library
#include <deque>
#include <iostream>
#include <string>

int main() {

    // To find out how many elements a deque has, use the .size() function.

    // Create a deque called fruits_deque that will store strings
    std::deque<std::string> fruits_deque =  {"Apple", "Banana", "Mango", "Grapes","Cherry", "Papaya"};

    // size of deque
    std::cout << "Size of Deque : " << fruits_deque.size() << std::endl;

    return EXIT_SUCCESS;
}