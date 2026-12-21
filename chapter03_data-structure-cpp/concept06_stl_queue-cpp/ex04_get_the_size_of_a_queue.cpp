#include <queue>  // Include the queue library
#include <iostream>

int main() {
    // Create a queue of strings called fruits_queue
    std::queue<std::string> fruits_queue;

    // Adding/Pushing elements to queue
    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");

    // To find out how many elements there are in a queue, use the .size() function
    std::cout << "Getting the size of a queue: " << fruits_queue.size() << std::endl;

    return EXIT_SUCCESS;
}