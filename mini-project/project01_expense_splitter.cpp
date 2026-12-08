/**
 Question:
    Split expenses equally among number of people.
    The program asks number persons for split, their names and
    how much each person has spent. It then output how much
    each person to pay back or receive amount.

Excepted output layout:
    Enter number of persons for splitting : 3
    Enter the names and they paid amount for persons in an order :
      |----->Person-1
      |         |-------> Name   : Dev Ram
      |         |-------> Amount : 33
      |----->Person-2
      |         |-------> Name   : Rocky Raja
      |         |-------> Amount : 45
      |----->Person-3
      |         |-------> Name   : Honey Kel
      |         |-------> Amount : 10
    Total Amount : 88 Rupees        Per person : 29.3333 Rupees
    Dev Ram to get 3.66667 Rupees
    Rocky Raja to get 15.6667 Rupees
    Honey Kel to pay 19.3333 Rupees

 */

// Code Solution
#include <iostream>
#include <string>

int main () {
    std::cout << "\n+----------------------------------------------------------------+\n";
    std::cout << "|                  WELCOME TO EXPENSE SPLITTER                   |\n";
    std::cout << "+----------------------------------------------------------------+\n";

    // Number of persons for splitting.
    int persons;
    std::cout << "Enter number of persons for splitting : ";
    std::cin >> persons;
    std::cin.ignore();

    std::string personName[persons];
    float personAmount[persons];
    float totalAmount = 0.0;

    // Reading the name and their amount spend from keyboard.
    std::cout << "Enter the names and they paid amount for persons in an order : \n";
    for (int i = 0; i < persons; i++) {
        std::cout << "  |----->Person-"<<i+1<<"\n";
        std::cout << "  |         |-------> Name   : ";
        std::getline(  std::cin, personName[i]);
        std::cout << "  |         |-------> Amount : ";
        std::cin >> personAmount[i];

        // Total amount calculation.
        totalAmount = totalAmount + personAmount[i];
        std::cin.ignore();
    }

    std::cout << "\n+--------------------------------------------------------------+\n";
    std::cout << "|                    EXPENSE SPLITS PER PERSON                 |\n";
    std::cout << "+--------------------------------------------------------------+\n";

    std::cout << "Total Amount : "<<totalAmount<<" Rupees\t\t|\t";

    float perPerson;
    // Per-Person wise calculation.
    perPerson = totalAmount / (float)persons;
    std::cout << "Per person : "<<perPerson<<" Rupees\n";

    // Each person to pay or get back the amount.
    std::cout << "Person to pay or get back amount details: \n";
    for (int i = 0; i < persons; i++) {
        float toPay = perPerson - personAmount[i];
        float toGet = std::abs(toPay);

        std::cout << "\t" <<i+1 <<") "<<personName[i];
        if (personAmount[i] < perPerson) {
            std::cout << " to pay " << toPay <<" Rupees\n";
        }else {
            std::cout << " to get " << toGet <<" Rupees\n";
        }
    }

    return EXIT_SUCCESS;
}

/**
 Use the below wisely:
        std::cin.ignore()
            discards one character. After std::cin >> persons, that is usually the leftover newline,
            so it often works if you type only the number and press Enter.

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n')
            discards characters up to and including the next newline. It clears the rest of the input line,
            even if there are spaces or other characters after the number.
 */