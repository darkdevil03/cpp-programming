// Include the set library
#include <set>
#include <iostream>
#include <string>

int main() {

    // Create a set called num_set that will store int with duplicate value '2'
    std::set<int> num_set = {8,3,2,1,0,4,9,2};

    // Print set elements
    std::cout << "Number set created successfully : " << std::endl << "\t";
    for (auto& num : num_set) {
        std::cout << num << "\t";
    }

    return EXIT_SUCCESS;
}

/*
 *  Expected Output:
 *      Number set created successfully :
 *       0       1       2       3       4       8       9
 *
 *  As you can see from the result above, If you store integers in the set,
 *  the returned values are sorted numerically.
 */
