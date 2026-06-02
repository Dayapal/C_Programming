#include <iostream>
#include <string>

using namespace std;

class Human
{

public:
    int height;
    int age;
    int weight;

public:
    // int age()
    // {
    //     return this->age;
    // }

    void setWeight(int w)
    {
        weight = w;
    }
};

class Male : public Human
{
public:
    string name;
    string profession;
    string country;
};

int main()
{
    Male ram;
    ram.name = "Raja";
    ram.profession = "Engineering";
    ram.height = 5.11;
    ram.setWeight(72);
    cout << "Ram age is: " << ram.age << endl;
    cout << "Ram name: " << ram.name << endl;
    cout << "Ram profession : " << ram.profession << endl;
    cout << "Ram height: " << ram.height << endl;
    cout << "Ram height: " << ram.weight << endl;

    return 0;
}



// Types of inheritance

// 1. Single inheritance
// 2. Multiple inheritance
// 3. Multi-level Inheritance
// 4. Hybrid 
// 5. Hierarchical 

