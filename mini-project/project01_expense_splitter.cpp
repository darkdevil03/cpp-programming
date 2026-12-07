

#include <iostream>
#include <string>

int main () {
    // Inputs
    int persons;
    std::cout << "Enter number of persons for splitting : ";
    std::cin >> persons;
    std::cin.ignore();

    std::string personName[persons];
    float personAmount[persons];
    float totalAmount = 0.0;
    std::cout << "Enter the names and they paid amount for persons in an order : \n";
    for (int i = 0; i < persons; i++) {
        std::cout << "  |----->Person-"<<i+1<<"\n";
        std::cout << "  |         |-------> Name   : ";
        std::getline(  std::cin, personName[i]);
        std::cout << "  |         |-------> Amount : ";
        std::cin >> personAmount[i];
        totalAmount = totalAmount + personAmount[i];
        std::cin.ignore();
    }

    std::cout << "\nTotal Amount : "<<totalAmount<<" Rupees\t";

    float perPerson;
    perPerson = totalAmount / (float)persons;
    std::cout << "Per person : "<<perPerson<<" Rupees\n";

    for (int i = 0; i < persons; i++) {
        std::cout << personName[i];
        if (personAmount[i] < perPerson) {
            std::cout << " to pay " << perPerson - personAmount[i]<<" Rupees\n";
        }else {
            std::cout << " to get " << personAmount[i] - perPerson<<" Rupees\n";
        }
    }

    return EXIT_SUCCESS;
}

/**
 Use the below wisely:
    std::cin.ignore()
        discards one character. After std::cin >> persons, that is usually the leftover newline, so it often works if you type only the number and press Enter.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n')
        discards characters up to and including the next newline. It clears the rest of the input line, even if there are spaces or other characters after the number.
 */