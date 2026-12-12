#include <iostream>
#include <list>

int main() {

    /*
     *  You can also change the value of the first or the last element
     *  with the .front() and .back() functions
     */

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    std::cout << "Before updating the front and last of the list : \n";
    std::cout << "  First Element : " << fruits_list.front() << std::endl;
    std::cout << "  Last Element : " << fruits_list.back() << std::endl;

    // Change the value of the first element
    fruits_list.front() = "Pineapple";

    // Change the value of the last element
    fruits_list.back() = "Grapes";

    std::cout << "\nAfter updating the front and last of the list : \n";
    std::cout << "  First Element : " << fruits_list.front() << std::endl;
    std::cout << "  Last Element : " << fruits_list.back() << std::endl;

    return EXIT_SUCCESS;
}