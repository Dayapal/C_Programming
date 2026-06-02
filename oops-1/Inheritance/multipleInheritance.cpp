#include <iostream>
using namespace std;

class Animal
{
public:
    int age;
    int weight;

public:
    void bark()
    {
        cout << "Barking By Animal " << endl;
    };
};

class Human {
    public:
    int age;
    int weight;
    public:
    void speak(){
        cout<< "Speaking by Human"<< endl;
    };
};



class Hybrid: public Animal, public Human{

};

int main()
{
    Hybrid h;
    h.bark();
    h.speak();
    

    return 0;
}