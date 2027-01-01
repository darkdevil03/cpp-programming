#include <set>
#include <iostream>
#include <string>

int main() {

    // Create a set called num_set that will store int with duplicate value '2'
    std::set<int,std::greater<int>> num_set = {8,3,2,1,0,4,9,2};

    // Print set elements in descending order
    std::cout << "Number set created successfully : " << std::endl << "\t";
    for (auto& num : num_set) {
        std::cout << num << "\t";
    }

    return EXIT_SUCCESS;
}
