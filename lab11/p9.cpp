// create a base class animal and derived class dog and cat to demonstrate method overriding.
#include <iostream>
using namespace std;
class Animal {
public:
    virtual void sound() {
        cout << "animal makes a sound" << endl;
    }
};
class Dog : public Animal {
public:
    void sound() {
        cout << "dog barks" << endl;
    }
};
class Cat : public Animal {
public:
    void sound() {
        cout << "cat meows" << endl;
    }
};
int main() {
    Animal* animal;
    Dog dog;
    Cat cat;
    animal = &dog;
    animal->sound(); // Output: dog barks
    animal = &cat;
    animal->sound(); // Output: cat meows
    return 0;
}
