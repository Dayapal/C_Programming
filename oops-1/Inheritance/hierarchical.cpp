#include <iostream>

using namespace std;

// Hierarchical
class A
{
public:
    void fun1()
    {
        cout << "Function 1 is called" << endl;
    };
};

class B : public A
{
public:
    void fun2()
    {
        cout << "Function 2 is called" << endl;
    };
};

class C : public A
{
public:
    void fun3()
    {
        cout << "Function 3 is called" << endl;
    };
};

int main()
{
    cout << "Function 1"<< endl;
    A object1;
    object1.fun1();
    
    cout << "Function 2"<< endl;
    B object2;
    
    object2.fun1();
    object2.fun2();
 
    
    cout <<"Function 3"<< endl;
    C object3;
    object3.fun1();
    object3.fun3();
    return 0;
}