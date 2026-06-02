#include <iostream>
// #include "Hero.cpp"
using namespace std;

class Hero
{

    // Properties
public:
    // char name[100];
    int health;

    int getHealth()
    {
        return health;
    };
    char getlevel()
    {
        return level;
    };
    void setHealth(int h)
    {
        health = h;
    };

    void setLevel(char l)
    {
        level = l;
    };

    Hero()
    {
        cout << "Contstrutor called" << endl;
    }

    // parameterised contructor

    Hero(int health)
    {
        cout << "this ->" << this << endl;
        this->health = health;
    }

private:
    char level;

    void print()
    {
        cout << level << endl;
    };
};

int main()
{
    // creation of object?
    // statci allocation
    Hero aryan(20);
    // aryan.health = 200;

    // aryan.level = 'A';
    // cout << "health is :" << aryan.health << endl;
    // cout << "Level is :" << aryan.getlevel() << endl;

    // Hero *b = new Hero;
    // cout << "health is :" << (*b).health << endl;
    // cout << "Level is :" << (*b).getlevel() << endl;

    cout << "Address of aryan => " << &aryan << endl;
    aryan.getHealth();

    return 0;
};