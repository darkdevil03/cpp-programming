#include <iostream>
#include <list>
#include <string>

int main() {

    /*
     * To add elements to a list, you can use .push_front() to
     * insert an element at the beginning of the list and .push_back()
     * to add an element at the end
     */

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    std::cout << "\nBefore adding elements to list : ";
    for(auto fruit : fruits_list){
       std::cout << fruit << "\t";
    }

    // Add an element at the beginning
    fruits_list.push_front("Grapes");

    // Add an element at the end
    fruits_list.push_back("Pineapple");

    std::cout << "\n\nAfter adding elements to list : ";
    for(auto fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}