
#include <bits/stdc++.h>
using namespace std;

// Creating a class named Animal
class Animal {

private:
    // Private data member
    // Cannot be accessed directly outside the class
    int weight;

public:
    // Public data members
    int age;
    string type;

    // 1. Default Constructor
    // Automatically called when an object is created without arguments
    Animal() {
        age = 0;
        weight = 0;
        type = "Unknown";

        cout << "Default Constructor Called" << endl;
    }

    // 2. Parameterized Constructor
    // Called when an object is created with an integer argument
    Animal(int age) {

        // this->age refers to the current object's age
        // age refers to the constructor parameter
        this->age = age;

        weight = 0;
        type = "Unknown";

        cout << "Parameterized Constructor Called" << endl;
    }

    // Member function
    void eat() {
        cout << type << " is eating" << endl;
    }

    // Member function
    void sleep() {
        cout << type << " is sleeping" << endl;
    }

    // Getter: Returns private weight
    int getWeight() {
        return weight;
    }

    // Setter: Updates private weight
    void setWeight(int weight) {

        // this->weight = current object's data member
        // weight = function parameter
        this->weight = weight;
    }

    // Display all object information
    void display() {
        cout << "Age: " << age << endl;
        cout << "Type: " << type << endl;
        cout << "Weight: " << weight << endl;
    }
};

int main() {

    // --------------------------------
    // 1. Static Object Creation
    // --------------------------------

    Animal a1;

    a1.age = 12;
    a1.type = "Lion";

    a1.setWeight(101);

    a1.eat();
    a1.sleep();

    a1.display();

    cout << "\n----------------------\n";

    // --------------------------------
    // 2. Dynamic Object Creation
    // --------------------------------

    // new allocates memory dynamically
    // Returns the address of the created object
    Animal* a2 = new Animal(25);

    // Arrow operator accesses members through a pointer
    a2->type = "Tiger";

    a2->setWeight(150);

    a2->eat();
    a2->sleep();

    a2->display();

    // Release dynamically allocated memory
    delete a2;

    return 0;
}
