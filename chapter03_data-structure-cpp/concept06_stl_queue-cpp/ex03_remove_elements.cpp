#include <queue>  // Include the queue library
#include <iostream>

int main() {

    /*
     *  You can use the .pop() function to remove an element from the queue.
     *  This will remove the front element
     *  (the first and oldest element that was added to the queue
     */

    // Create a queue of strings called fruits_queue
    std::queue<std::string> fruits_queue;

    // Adding/Pushing elements to queue
    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");

    std::cout << "Before pop the front element: " << std::endl;
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;

    // Remove the front element
    fruits_queue.pop();

    std::cout << "After pop the front element: " << std::endl;
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;

    return EXIT_SUCCESS;
}
