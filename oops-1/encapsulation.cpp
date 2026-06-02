// Wraping up data member and functions  => encapsulation
// Encapsulation is kind of capsule where is can't see the anything inside what are the things inside the capsule

// it means hiding the data member and functions

#include <iostream>
using namespace std;
class Student
{
    private:
    string name;
    int age;
    int height;

public:
    string getName()
    {
        return this->name;
    }

    int getAge()
    {
        return this->age;
    }
};

int main()
{
  Student first;
    cout << "Everything working fine"<< endl;
    return 0;
}
