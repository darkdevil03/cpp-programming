#include <queue>
#include <iostream>

int main() {
    std::queue<std::string> fruits_queue;


    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");


    std::cout << fruits_queue.front() << std::endl;

    std::cout << fruits_queue.back() << std::endl;




    return EXIT_SUCCESS;
}