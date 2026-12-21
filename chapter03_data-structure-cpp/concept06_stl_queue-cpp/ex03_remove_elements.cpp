#include <queue>  // Include the queue library
#include <iostream>

int main() {
    // Create a queue of strings called cars
    std::queue<std::string> fruits_queue;

    // Adding/Pushing elements to queue
    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");

    std::cout << "Before pop the front element: " << std::endl;
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;

    fruits_queue.pop();

    std::cout << "After pop the front element: " << std::endl;
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;

    return EXIT_SUCCESS;
}
