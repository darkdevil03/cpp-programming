#include <iostream>
#include <list>
#include <string>

int main() {

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    std::cout << "\nBefore adding elements to list : ";
    for(auto fruit : fruits_list){
       std::cout << fruit << "\t";
    }

    fruits_list.push_front("Grapes");
    fruits_list.push_back("Pineapple");

    std::cout << "\n\nAfter adding elements to list : ";
    for(auto fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}