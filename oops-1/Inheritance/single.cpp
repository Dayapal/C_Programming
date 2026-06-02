#include <iostream>
using namespace std;

class Animal
{
public:
    int height;
    int weight;

public:
    void speak()
    {
        cout << "Speaking  " << endl;
    };
};

class Dog : public Animal
{
    public:
    void speakbyDog(){
        cout << "Dog usually bark on street"<< endl;
    }
};

int main()
{
    Dog d;
    d.speak();
    d.speakbyDog();
    return 0;
}