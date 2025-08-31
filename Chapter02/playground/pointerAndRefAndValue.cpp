#include <iostream>
#include <string>

class Person {
public:
    std::string name;

    Person(const std::string& n) : name(n) {}
};

// --- Pass by VALUE (copy) ---
void changeByValue(Person p) {
    p.name = "ChangedByValue";
}

// --- Pass by REFERENCE (alias) ---
void changeByReference(Person& p) {
    p.name = "ChangedByReference";
}

// --- Pass by POINTER (explicit reference) ---
void changeByPointer(Person* p) {
    if (p != nullptr) {
        p->name = "ChangedByPointer";
    }
}

int main() {
    Person a("Alice");

    std::cout << "Initial: " << a.name << "\n";

    // Pass by VALUE → makes a copy
    changeByValue(a);
    std::cout << "After changeByValue: " << a.name << "\n";

    // Pass by REFERENCE → modifies original
    changeByReference(a);
    std::cout << "After changeByReference: " << a.name << "\n";

    // Pass by POINTER → modifies original
    changeByPointer(&a);
    std::cout << "After changeByPointer: " << a.name << "\n";

    return 0;
}
