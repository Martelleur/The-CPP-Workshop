#include <iostream>
#include <memory>

class Person {
public:
    std::string name;
    Person(const std::string& n) : name(n) {}
};

void changeRef(Person& p) { p.name = "Ref"; }
void changePtr(Person* p) { if (p) p->name = "Ptr"; }

int main() {
    Person a("Alice");

    // Reference use
    changeRef(a);  
    std::cout << a.name << "\n";  // "Ref"

    // Pointer use
    changePtr(&a);  
    std::cout << a.name << "\n";  // "Ptr"

    // Optional / null pointer
    Person* maybe = nullptr;
    changePtr(maybe); // safe: does nothing

    // Dynamic allocation with smart pointer
    // 2. What is std::unique_ptr<Person>?
    // It’s a smart pointer that owns a heap-allocated object.
    // Unlike a raw Person*, it automatically calls delete when it goes out of scope.
    // This prevents memory leaks (very common in raw pointer code).
    auto sp = std::make_unique<Person>("HeapAlice");
    changeRef(*sp);   // dereference to pass reference
    std::cout << sp->name << "\n"; // "Ref"

    return 0;
}