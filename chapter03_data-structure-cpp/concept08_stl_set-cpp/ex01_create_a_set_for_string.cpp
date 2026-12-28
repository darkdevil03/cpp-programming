// Include the set library
#include <set>
#include <iostream>
#include <string>

int main() {

    /*
     *  A set stores unique elements where they:
     *     Are sorted automatically in ascending order.
     *     Are unique, meaning equal or duplicate values are ignored.
     *     Can be added or removed, but the value of
     *     an existing element cannot be changed.
     *     Cannot be accessed by index numbers,
     *     because the order is based on sorting and not indexing.
     */

    // To create a set, use the set keyword, and specify the type of values
    // it should store within angle brackets <> and then the name of the set,
    // like: set<type> setName

    std::set<std::string> fruits_set;

    // Create a set called fruits_set that will store strings
    // with duplicate (Apple) and case sensitive (Apple , apple)
    fruits_set =  {"Mango", "Grapes","Apple", "apple", "Cherry", "Papaya", "Apple", "Banana"};

    // Print set elements
    std::cout << "Fruits set created successfully : " << std::endl << "\t";
    for (auto& fruit : fruits_set) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}

/*
 *  Expected Output:
 *      Fruits set created successfully :
 *       Apple   Banana  Cherry  Grapes  Mango   Papaya    apple
 *
 *  As you can see from the result above, the elements in the set are sorted automatically.
 *  In this case, alphabetically, as we are working with strings.
 */
