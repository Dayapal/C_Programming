#include <iostream>
using namespace std;

/*
    Abstract Class (Interface-like behavior)

    - Class A contains pure virtual functions.
    - Any class inheriting from A MUST implement
      all pure virtual functions.
*/
class A
{
public:
    // Pure virtual function for driving behavior
    virtual void driving() = 0;

    // Pure virtual function for flying behavior
    virtual void flying() = 0;
};

/*
    Class B implements ALL pure virtual functions of class A
    Hence, B is a concrete class and objects can be created.
*/
class B : public A
{
public:
    // Implementation of driving()
    void driving()
    {
        cout << "I know how to drive car" << endl;
    }

    // Implementation of flying()
    void flying()
    {
        cout << "I know how to drive car" << endl;
    }
};

/*
    Class C also implements ALL pure virtual functions of class A
    Hence, C is also a concrete class.
*/
class C : public A
{
public:
    // Implementation of flying()
    void flying()
    {
        cout << "I know how to fly airplane" << endl;
    }

    // Implementation of driving()
    void driving()
    {
        cout << "I know how to fly airplane" << endl;
    }
};

int main()
{
    // Creating object of class C
    C c1;

    // Creating object of class B
    B b1;

    // Calling member functions
    b1.driving();
    c1.driving();
    c1.flying();

    return 0; // Program ends successfully
}
