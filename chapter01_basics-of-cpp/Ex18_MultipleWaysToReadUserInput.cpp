#include <iostream>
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

int main() {
    // Uncomment one call at a time. std::cin and std::wcin share standard input,
    // so avoid mixing narrow and wide input in the same input sequence.
    // readWithExtraction();
    // readLine();
    // readWideInput();
    readWideLine();

    return 0;
}
