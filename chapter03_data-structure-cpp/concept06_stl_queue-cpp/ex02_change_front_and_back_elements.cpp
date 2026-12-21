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


    std::cout << "Before updating/changing the front and back elements: " << std::endl;
    // Access the front element (first and oldest)
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;
    // Access the back element (last and newest)
    std::cout << "      Last element in queue : " << fruits_queue.back() << std::endl;

    /*
     *  You can also use .front and .back to change the value of the front and back elements.
     */

    // Change the value of the front element
    fruits_queue.front() = "Blueberry";

    // Change the value of the back element
    fruits_queue.back() = "Pineapple";

    std::cout << "After updating/changing the front and back elements: " << std::endl;
    // Access the front element (first and oldest)
    std::cout << "      First element in queue : " << fruits_queue.front() << std::endl;
    // Access the back element (last and newest)
    std::cout << "      Last element in queue : " << fruits_queue.back() << std::endl;

    return EXIT_SUCCESS;
}
