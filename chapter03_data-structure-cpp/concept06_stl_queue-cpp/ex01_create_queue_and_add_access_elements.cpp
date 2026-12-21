#include <queue>  // Include the queue library
#include <iostream>

int main() {

    /*
     *  A queue stores multiple elements in a specific order, called FIFO.
     *
     *  FIFO stands for First in, First Out. To visualize FIFO,
     *  think of a queue as people standing in line in a supermarket.
     *  The first person to stand in line is also the first
     *  who can pay and leave the supermarket.
     *  This way of organizing elements is called FIFO
     *  in computer science and programming.
     *
     *  Unlike vectors, elements in the queue are not accessed by index numbers.
     *  Since queue elements are added at the end and removed from the front,
     *  you can only access an element at the front or the back.
     *
     *  Note: To use a queue, you have to include the <queue> header file.
     *        Refer line-1 in this code.
     */

    /*
     *  To create a queue:
     *    use the queue keyword, and specify the type of values
     *    it should store within angle brackets <> and then the name of the queue,
     *    like: queue<type> queueName.
     */

    // Create a queue of strings called fruits_queue
    std::queue<std::string> fruits_queue;

     /*
     *  Note:
     *      The type of the queue (string in our example) cannot be changed after its been declared.
     *      You cannot add elements to the queue at the time of declaration, like you can with vectors.
     *
     *  queue<string> fruits = {"Apple", "Banana", "Grapes", "Mango"};
     */

    /*
     *  To add elements to the queue:
     *     you can use the .push() function after declaring the queue.
     *     The .push() function adds an element at the end of the queue
     */

    // Adding/Pushing elements to queue
    fruits_queue.push("Apple");
    fruits_queue.push("Banana");
    fruits_queue.push("Mango");
    fruits_queue.push("Grapes");

   /*  The stack will look like this (remember that
    *  the last element added is the top element):
    *
    *      Apple (front (first) element)
    *      Banana
    *      Mango
    *      Grapes (back (last) element)
    */

    /*
     *  Access Queue Elements
     *    You cannot access queue elements by referring to index numbers,
     *    like you would with arrays and vectors.
     *    In a queue, you can only access the element at the front or the back,
     *    using .front() and .back() respectively.
     */

    // Access the front element (first and oldest)
    std::cout << "First element in queue : " << fruits_queue.front() << std::endl;

    // Access the back element (last and newest)
    std::cout << "Last element in queue : " << fruits_queue.back() << std::endl;

    return EXIT_SUCCESS;
}