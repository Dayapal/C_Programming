
#include <iostream>
using namespace std;

// What is the polymorphism  =>   iska mtlb ek name anek kam 
// Types of polymorphism  => 2 types compilte time polymorphism and run time polymorphism

// Compile time types => 1.operator overloading 2. function overloading.

// run time polymorphis is also virtual function 

/*
 Method OverRiding // function overRiding =>  this name is not acceptalbe in formal way

      1. Multiple methods (2 or more methods)
      2. All methods must be same name
      3. parameters must be same
      4. Derive in multiple classes  (2 or more classes).
      5 Inheritance is required. 

 

*/

class Animal{
    public:
    void sound(){
        cout << "Animal makes sound"<< endl;
    }

};

class Dog : public Animal{
    public:
    void sound(){
        cout << "Dog is barking" << endl;
        Animal a;
        a.sound();
    }
};


int main() {
    Dog d;
    d.sound();
    // d.sound();
    // d.Animal::sound();
    return 0;
}





