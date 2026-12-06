#include <iostream>
#include <limits>
#include <string>

// std::string stores char units. Their text encoding depends on the environment;
// std::cin does not guarantee that input is UTF-8.
void readWithExtraction() {
    std::string input;
    std::cout << "Enter one word: ";
    // The >> operator stops when it reaches whitespace, such as a space.
    std::cin >> input;
    std::cout << "You entered: " << input << '\n';
}

void readLine() {
    std::string input;
    std::cout << "Enter a full line: ";
    // getline reads spaces too, stopping when the user presses Enter.
    std::getline(std::cin, input);
    std::cout << "You entered: " << input << '\n';
}

// std::wstring stores wchar_t units. Their size and encoding vary by platform;
// wide-character input is not automatically an emoji or Unicode mode.
void readWideInput() {
    std::wstring input;
    std::wcout << L"Enter one word: ";
    // Like std::cin >>, std::wcin >> reads only up to the next whitespace.
    std::wcin >> input;
    std::wcout << L"You entered: " << input << L'\n';
}

void readWideLine() {
    std::wstring input;
    std::wcout << L"Enter a full line: ";
    // The wide-character getline overload also reads spaces up to Enter.
    std::getline(std::wcin, input);
    std::wcout << L"You entered: " << input << L'\n';
}

int main(int argc, char* argv[]) {
    if (argc > 1) {
        const std::string mode = argv[1];
        if (argc == 2 && mode == "wide-word") {
            readWideInput();
            return 0;
        }
        if (argc == 2 && mode == "wide-line") {
            readWideLine();
            return 0;
        }

        std::cerr << "Usage: Ex18_MultipleWaysToReadUserInput [wide-word|wide-line]\n";
        return 1;
    }

    char choice;

    do {
        std::cout << "\nChoose an input function:\n"
                  << "1. Read one word (std::cin)\n"
                  << "2. Read a full line (std::getline)\n"
                  << "0. Exit\n"
                  << "Run with 'wide-word' or 'wide-line' for wide-character input.\n"
                  << "Your choice: ";

        if (!(std::cin >> choice)) {
            break;
        }

        // Discard the rest of the menu line before the selected function reads input.
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case '1':
                readWithExtraction();
                break;
            case '2':
                readLine();
                break;
            case '0':
                std::cout << "Exiting.\n";
                break;
            default:
                std::cout << "Invalid choice. Please choose 0 through 2.\n";
                break;
        }
    } while (choice != '0');

    return EXIT_SUCCESS;
}
