#include <iostream>
#include <vector>   // The vector library

int main() {
    /*
     Vectors: Dynamic Size
        For operations that require adding and removing array elements, C++ provides vectors, which are resizable arrays.
        The size of a vector is dynamic, meaning it can grow and shrink as needed.
        Vectors are found in the <vector> library, and they come with many useful functions to add, remove and modify elements.
     */

    // A vector with 3 elements
    std::vector<std::string> cars = {"Tata", "Ford", "Audi", "Tesla"};

    // Printing vector list
    for (std::string car: cars) {
        std::cout << car << "\t";
    }

    return EXIT_SUCCESS;
}
