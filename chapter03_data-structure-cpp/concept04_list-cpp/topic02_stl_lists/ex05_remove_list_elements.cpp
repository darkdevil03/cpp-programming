#include <iostream>
#include <list>
#include <string>

int main() {

    /*
     *  To remove elements from a list, use .pop_front() to remove
     *  an element from the beginning of the list and
     *  .pop_back() to remove an element at the end
     */

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango", "Grapes"};

    std::cout << "\nBefore removing front and last elements from list : ";
    for(auto& fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    // Remove the first element
    fruits_list.pop_front();

    // Remove the last element
    fruits_list.pop_back();

    std::cout << "\nAfter removing front and last elements from list : ";
    for(auto& fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}
