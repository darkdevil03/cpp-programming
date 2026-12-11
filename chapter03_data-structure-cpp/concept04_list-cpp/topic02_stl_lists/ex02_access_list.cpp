#include <iostream>
#include <list>

int main() {

    /*
     * You cannot access list elements by referring to index numbers,
     * like with arrays and vectors.
     * However, you can access the first or the last element with the
     * .front() and .back() functions, respectively.
     */

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    // Get the first element
    std::cout << "First Element : " << fruits_list.front() << std::endl;

    // Get the last element
    std::cout << "Last Element : " << fruits_list.back() << std::endl;

    return EXIT_SUCCESS;
}