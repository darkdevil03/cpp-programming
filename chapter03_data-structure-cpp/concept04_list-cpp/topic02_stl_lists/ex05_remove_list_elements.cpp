#include <iostream>
#include <list>
#include <string>

int main() {

    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango", "Grapes"};

    std::cout << "\nBefore removing front and last elements from list : ";
    for(auto fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    fruits_list.pop_front();

    fruits_list.pop_back();

    std::cout << "\nAfter removing front and last elements from list : ";
    for(auto fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}
