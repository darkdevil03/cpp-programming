#include <iostream>
#include <list>
#include <string>

int main() {

    // Create a list called cars that will store strings
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango", "Grapes"};

    std::cout << "\n Elements in list : ";
    for(auto& fruit : fruits_list){
        std::cout << fruit << "\t";
    }

    // To find out how many elements a list has, use the .size() function.
    std::cout <<"\nList size : " <<fruits_list.size() << std::endl;

    return EXIT_SUCCESS;
}