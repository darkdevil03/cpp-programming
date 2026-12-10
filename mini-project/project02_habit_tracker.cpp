#include <iostream>

class habits {
    std::string title;
    std::string category;
    int habits_count = 0;

public:
    habits(std::string title, std::string category): title(title), category(category) {
        std::cout << "[CREATED] New habit with "<< title << " in " << category << std::endl;
    }

    // For unknown category
    habits(std::string title): title(title), category("Others") {
        std::cout << "[CREATED] New habit with "<< title << " in " << category << std::endl;
    }

    habits() {}
    void setHabit(std::string title, std::string category) {
        this->title = title;
        this->category = category;

    }

    void printHabits() {
        std::cout <<"Habit: " << title <<"\t Category: " << category
        << "\t Tracked: " << habits_count << " times." << std::endl;
    }

    void trackHabits() {
        habits_count++;
    }

};

int main() {

    habits habit;
    //std::cout<<"habits count: "<<habit.habits_count<<std::endl;

    habit.setHabit("Water intake", "Health");
    habit.setHabit("Scan", "Laptop");

    habit.printHabits();
    habit.trackHabits();
    habit.printHabits();



    return EXIT_SUCCESS;
}