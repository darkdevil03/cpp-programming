// Include the stack library
#include <iostream>
#include <stack>
#include <string>

int main() {

    /*
     *  C++ Stack:
     *    A stack stores multiple elements in a specific order, called LIFO.
     *
     *   LIFO stands for Last in, First Out. To vizualise LIFO, think of a pile of pancakes,
     *   where pancakes are both added and removed from the top.
     *   So when removing a pancake, it will always be the last one you added.
     *   This way of organizing elements is called LIFO in computer science and programming.
     *
     *   Unlike vectors, elements in the stack are not accessed by index numbers.
     *   Since elements are added and removed from the top, you can only access
     *   the element at the top of the stack.
     */

    /*
     * To create a stack:
     *    use the stack keyword, and specify the type of values
     *    it should store within angle brackets <> and then the name of the stack,
     *    like: stack<type> stackName. Refer line in this code.
     */

    // Create a stack of strings called fruits
    std::stack<std::string> fruits;

    /*
     *  Note: The type of the stack (string in our example)
     *  cannot be changed after its been declared.
     *        You cannot add elements to the stack at the time of declaration,
     *        like you can with vectors
     *   stack<string> fruits = {"Apple", "Banana", "Grapes", "Mango"};
     */

    /*
     *  To add elements to the stack:
     *     use the .push() function,
     *     after declaring the stack
     */

    // Adding/Pushing elements to stack
    fruits.push("Apple");
    fruits.push("Banana");
    fruits.push("Mango");
    fruits.push("Grapes");

    /*  The stack will look like this (remember that
     *  the last element added is the top element):
     *
     *      Grapes (top element)
     *      Mango
     *      Banana
     *      Apple
     */

    /*  To Access Stack Elements :
     *      You cannot access stack elements by referring to index numbers,
     *      like you would with arrays and vectors.
     *      In a stack, you can only access the top element,
     *      which is done using the .top() function
     */

    // Accessing the elements in stack named as fruits
    std::cout << fruits.top() << std::endl;

    return EXIT_SUCCESS;
}
