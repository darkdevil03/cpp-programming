#include <iostream>
#include <vector>

int main() {
    // Create a vector called cars that will store strings
    std::vector<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    // To find out how many elements a vector has, use the .size() function
    int vec_car_size = cars.size();

    std::cout << "Number of elements in vector : " << vec_car_size << std::endl;

    return EXIT_SUCCESS;
}
