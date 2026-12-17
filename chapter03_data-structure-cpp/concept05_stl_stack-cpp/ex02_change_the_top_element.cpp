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

    std::cout << "Before changing top value, the top element is : " << fruits.top() << std::endl;

    // You can also use the .top function to change the value
    // of the top element like below statement.
    fruits.top() = "Pineapple"; // Change the value of the top element

    std::cout << "After changing top value, the changed top element is : " << fruits.top() << std::endl;

    return EXIT_SUCCESS;
}
