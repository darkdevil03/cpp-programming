#include <iostream>
#include <list>

int main() {

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    std::cout << "Before updating the front and last of the list : \n";
    std::cout << "  First Element : " << fruits_list.front() << std::endl;
    std::cout << "  Last Element : " << fruits_list.back() << std::endl;


    fruits_list.front() = "Pineapple";
    fruits_list.back() = "Grapes";

    std::cout << "\nAfter updating the front and last of the list : \n";
    std::cout << "  First Element : " << fruits_list.front() << std::endl;
    std::cout << "  Last Element : " << fruits_list.back() << std::endl;

    return EXIT_SUCCESS;
}