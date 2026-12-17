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

    // To find out how many elements a stack has, use the .size() function.
    std::cout << "Size of the stack fruits : " << fruits.size() << std::endl;

    return EXIT_SUCCESS;
}