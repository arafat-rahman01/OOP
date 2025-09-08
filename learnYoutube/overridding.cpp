#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    // Virtual function that can be overridden
    virtual void makeSound() {
        cout << "Animal makes a sound" << endl;
    }

    // Non-virtual function (cannot be overridden)
    void sleep() {
        cout << "Animal is sleeping" << endl;
    }

    // Virtual destructor for proper cleanup
    virtual ~Animal() {}
};

// Derived class
class Dog : public Animal {
public:
    // Overriding the base class function
    void makeSound() override {
        cout << "Dog barks" << endl;
    }
};

// Derived class
class Cat : public Animal {
public:
    // Overriding the base class function
    void makeSound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    // Dynamically allocate memory for Dog and Cat objects
    Animal* animalPtr = new Dog(); // Pointer to Dog
    animalPtr->makeSound();        // Calls Dog's makeSound

    delete animalPtr;              // Clean up Dog's memory

    animalPtr = new Cat();         // Reassign to a new Cat object
    animalPtr->makeSound();        // Calls Cat's makeSound

    animalPtr->sleep();            // Calls Animal's sleep

    delete animalPtr;              // Clean up Cat's memory

    return 0;
}
