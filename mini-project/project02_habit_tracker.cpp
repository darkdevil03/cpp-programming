#include <iostream>
#include <vector>

class habits {
    std::string title;
    std::string category;
    int habits_count = 0;

public:
    habits(std::string title, std::string category){
        this->title = title;
        this->category = category;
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
        std::cout <<"       |" <<"\n       |---|---> Habit: " << title
        <<"\n       |   |---> Category: " << category
        <<"\n       |   |---> Tracked: " << habits_count << " times."
        <<std::endl;
    }

    void trackHabits() {
        habits_count++;
    }

};

int main() {
    std::cout << "\n-------------------------------------------\n";
    std::cout << "               HABIT TRACKER                " << std::endl;
    std::cout << "-------------------------------------------\n";

    // Phase-1 Implementation.
    std::cout << "\n-------------------------------------------\n";
    std::cout << "         PHASE-1: BASIC IMPLEMENTATION          " << std::endl;
    std::cout << "-------------------------------------------\n";

    habits myHabit;
    myHabit.setHabit("mrt scan", "laptop");

    std::cout << "\n+--------------+\n";
    std::cout << "| Added Habits |" << std::endl;
    std::cout << "+--------------+\n";
    myHabit.printHabits();

    myHabit.trackHabits();

    std::cout << "\n+--------------+\n";
    std::cout << "| Added Habits |" << std::endl;
    std::cout << "+--------------+\n";
    myHabit.printHabits();

    std::cout << "\n-------------------------------------------\n";
    std::cout << "         PHASE-2: VECTOR IMPLEMENTATION      " << std::endl;
    std::cout << "-------------------------------------------\n";

    // Phase-2 Implementation.

    // To store multiple habits of one person under one list (myHabitsList).
    std::vector<habits> myHabitsList;

    // Use push_back() when an object already exists.
    // Here, create a habit with the default constructor and set its values.
    habits inst;
    inst.setHabit("antivirus scan", "laptop");

    // push_back() copies the existing object into the vector.
    myHabitsList.push_back(inst);

    // Assign a constructor-created temporary to the existing object, then add it.
    inst = habits("drink glass of water","health");
    myHabitsList.push_back(inst);

    inst = habits("relieve");
    myHabitsList.push_back(inst);

    // push_back() can also take a temporary object directly.
    myHabitsList.push_back(habits("repo update"));

    // Use emplace_back() when you want the vector to construct an object
    // directly from constructor arguments.
    myHabitsList.emplace_back("turn on motor","home");

    // Print every habit stored in the vector.
    std::cout << "\n+--------------+\n";
    std::cout << "| Added Habits |" << std::endl;
    std::cout << "+--------------+\n";
    for (habits i : myHabitsList) {
         i.printHabits();
    }

    return EXIT_SUCCESS;
}