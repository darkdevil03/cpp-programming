#include <queue>  // Include the queue library
#include <iostream>

int main() {

    /*
     *  Use the .empty() function to find out if the queue is empty or not.
     *  The .empty() function returns 1 (true) if the queue is empty
     *  and 0 (false) otherwise.
     */

    // Create a queue of strings called fruits_queue (non-empty)
    std::queue<std::string> fruits_queue;

    // Create a queue of strings called cars_queue (empty)
    std::queue<std::string> cars_queue;

    // Adding/Pushing elements to queue
    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");

    // Empty case
    if (cars_queue.empty() == 1) {  // cars_queue.empty() outputs '1' (The queue is empty)
        std::cout << "[CARS-QUEUE] \n     |---> Queue is empty.\n"
                     "     |---> Be careful don't pop or front or back. Before that, push some elements to it !!" << std::endl;
    }else {
        std::cout << "[CARS-QUEUE] Queue isn't empty." << std::endl;
    }
    std::cout << "     |---> Cars queue size : " << cars_queue.size() << std::endl << std::endl;

    // Non-empty case
    if (fruits_queue.empty() == 0) {  // fruits_queue.empty() outputs '0' (The queue is non-empty)
        std::cout << "[FRUITS-QUEUE] \n     |---> Queue isn't empty." << std::endl;
    }else {
        std::cout << "[FRUITS-QUEUE] \n     |---> Queue is empty.\n"
                     "     |---> Be careful don't pop or front or back. Before that, push some elements to it !!" << std::endl;
    }
    std::cout << "     |---> Fruits queue size : " << fruits_queue.size() << std::endl;

    return EXIT_SUCCESS;
}