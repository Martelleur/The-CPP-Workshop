#include <iostream>
#include <string>
#include <limits>

// Group thresholds and names
constexpr int GROUP_1_THRESHOLD = 12;
constexpr int GROUP_2_THRESHOLD = 18;

const std::string GROUP_1_NAME = "Children";
const std::string GROUP_2_NAME = "Teenagers";
const std::string GROUP_3_NAME = "Adults";

// Function to classify user by age
std::string GetGroup(int age)
{
    if (age <= GROUP_1_THRESHOLD)
    {
        return GROUP_1_NAME;
    }
    else if (age <= GROUP_2_THRESHOLD)
    {
        return GROUP_2_NAME;
    }
    else
    {
        return GROUP_3_NAME;
    }
}

// Function to get user info
bool getUserInfo()
{
    std::string name;
    std::cout << "Please enter your name (or type 'exit' to quit): ";
    std::getline(std::cin, name);

    if (name.empty()) {
        std::cout << "Name cannot be empty.\n";
        return true; // keep looping
    }

    if (name == "exit" || name == "Exit" || name == "EXIT") {
        return false; // stop the loop
    }

    std::string ageStr;
    std::cout << "And please enter your age: ";
    std::getline(std::cin, ageStr);

    int age = 0;
    try {
        age = std::stoi(ageStr);
    } catch (...) {
        std::cout << "Invalid age input. Please enter a number.\n";
        return true; // keep looping
    }

    std::string group = GetGroup(age);

    std::cout << "Welcome " << name << ". You are in " << group << ".\n\n";
    return true; // continue loop
}

int main()
{
    std::cout << "=== User Info Program ===\n";
    int userCounter = 0;

    while (true)
    {
        if (!getUserInfo()) {
            break; // exit requested
        }
        userCounter++;
        std::cout << "Total users entered so far: " << userCounter << "\n\n";
    }

    std::cout << "Goodbye! You entered " << userCounter << " users in total.\n";
    return 0;
}
