#include <iostream>
#include <stack>
#include <string>

int main() {
    // Create a stack of strings called fruits
    std::stack<std::string> fruits;

    // Adding the elements
    fruits.push("Apple");
    fruits.push("Banana");
    fruits.push("Mango");
    fruits.push("Grapes");

    std::cout << "Before popping the top value. The top element is : " << fruits.top() << std::endl;

    /*
     * You can use the .pop() function
     * to remove an element from the stack
     * This will remove the last element that was
     * added to the stack.
     */

    fruits.pop(); // Remove the last added element (Grapes)

    // Access the top element (Mango)
    std::cout << "After popping top value. The new top element is : " << fruits.top() << std::endl;

    return EXIT_SUCCESS;
}