// Include the list library
#include <iostream>
#include <list>
#include <stdlib.h>
#include <string>

int main() {
    /*
     *  A list is similar to a vector in that it can store multiple elements
     *  of the same type and dynamically grow in size.
     *  However, two major differences between lists and vectors are:
     *      1. You can add and remove elements from both the beginning and at the end of a list,
     *         while vectors are generally optimized for adding and removing at the end.
     *
     *      2. Unlike vectors, a list does not support random access,
     *         meaning you cannot directly jump to a specific index, or
     *         access elements by index numbers.
     *
     *   To use a list, you have to include the <list> header file.
     *   Note: in C++, std::list (from the <list> header) is implemented under the hood as a doubly linked list.
*/
    std::list<std::string> fruits_list = {"Apple", "Banana", "Mango"};

    for (std::string fruit : fruits_list) {
        std::cout << fruit << "\t";
    }


    return EXIT_SUCCESS;
}

