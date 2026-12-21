#include <deque>
#include <iostream>
#include <string>

int main() {

    std::deque<std::string> fruits_queue =
        {"Apple", "Banana", "Mango", "Grapes"};

    for (auto& fruit : fruits_queue) {
        std::cout << fruit << "\t";
    }

    return EXIT_SUCCESS;
}
