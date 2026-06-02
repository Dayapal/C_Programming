#include <iostream>
#include <string>
using namespace std;

// Contstrutor =>  a block of code that autometically invoked when a class instantiad.

/*
 1. Name  must be same as class
 2. Constructor never have any return data type.
 3. Contructor never return anything.
*/

/*
 Type of Constructor
  1. Default Constructor
  2. Parameterised Constructor
  3. Copy Constructor
*/

class City
{
    int id;
    string name;

public:
    City(int i, string n)
    {
        // this->id = i;
        // this->name = n;
        id = i;
        name = n;
        cout << "Id : " << id << " Name: " << name<< endl;
    };
    // Default Constructor
    City()
    {
        cout << "Welcome to Rajkot City..." << endl;
    }
};

int main()
{
    City c1;
    City c2(2, "Rajkot");
    City c3(3, "Delhi");

    return 0;
}