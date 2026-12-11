#include <iostream>
#include <list>

int main() {

    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    std::cout << "First Element : " << fruits_list.front() << std::endl;

    std::cout << "Last Element : " << fruits_list.back() << std::endl;

    return EXIT_SUCCESS;
}