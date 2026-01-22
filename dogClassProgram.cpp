// dogClassProgram.cpp
// AnnaBeth English
// Data Structures
// 1/15/26
/* This program gets the information of a person's dog (name, age, and breed)
and then uses a setter to update the dog's age after 1 year.*/

#include <iostream>
#include <string>

using namespace std;

// Dog class definition
class Dog {
public:
    // Setters
    void setName(string);
    void setAge(int);
    void setBreed(string);

    // Getters
    string getName() const;
    int getAge() const;
    string getBreed() const;

    // Bark function
    void bark() {
        cout << "Woof! Woof!" << endl;
    }

private:
    // Private data members
    string name;
    int age;
    string breed;
};

// setName method implementation
void Dog::setName(string n) {
    name = n;
}

// setAge method implementation
void Dog::setAge(int a) {
    age = a;
}

// setBreed method implementation
void Dog::setBreed(string b) {
    breed = b;
}

// getName method implementation
string Dog::getName() const {
    return name;
}

// getAge method implementation
int Dog::getAge() const {
    return age;
}

// getBreed method implementation
string Dog::getBreed() const {
    return breed;
}

int main()
{
    // Objects and variables
    Dog myDog;
    string dogName;
    int dogAge;
    string dogBreed;

    // User input
    cout << "Enter your dog's name: ";
    cin >> dogName;
    cout << "Enter your dog's age: ";
    cin >> dogAge;
    cout << "Enter your dog's breed: ";
    cin >> dogBreed;

    /// Setter function calls
    myDog.setName(dogName);
    myDog.setAge(dogAge);
    myDog.setBreed(dogBreed);

    // Displaying dog information
    cout << endl;
    for (int i = 0; i < 30; i++)
    {
        cout << "*";
    }
    cout << endl;
    cout << "Your Dog's Info: " << endl << endl;
    cout << "Dog's Name: " << myDog.getName() << endl;
    cout << "Dog's Age: " << myDog.getAge() << endl;
    cout << "Dog's Breed: " << myDog.getBreed() << endl << endl;

    // Modify the dog's age using setter
    myDog.setAge(myDog.getAge() + 1);
    cout << "After a year, " << myDog.getName() << " is now " << myDog.getAge() << " years old." << endl;

    // Bark function call
    myDog.bark();

    return 0;
}
