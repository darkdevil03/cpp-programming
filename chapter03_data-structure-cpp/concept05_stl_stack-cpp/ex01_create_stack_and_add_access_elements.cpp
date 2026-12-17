// Include the stack library
#include <iostream>
#include <stack>
#include <string>

int main() {

    // // Create a stack of strings called fruits
    std::stack<std::string> fruits;

    /*
     *  Note: The type of the stack (string in our example)
     *  cannot be changed after its been declared.
     *        You cannot add elements to the stack at the time of declaration,
     *        like you can with vectors
     *   stack<string> fruits = {"Apple", "Banana", "Grapes", "Mango"};
     */

    /*  Add Elements :
     *      To add elements to the stack, use the .push() function,
     *      after declaring the stack
     */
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

    std::cout << fruits.top() << std::endl;

    return EXIT_SUCCESS;
}
