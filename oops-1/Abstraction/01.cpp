#include <iostream>
using namespace std;

class A
{
    void show()
    {
        cout << "This is from A Class" << endl;
    }
};
class B: public A
{
    public:
    void show()
    {
        cout << "I am from B class" << endl;
    }
};

int main()
{
    B b;  // simpple object class
    // b.show();

    B *p1;
    p1->show();

    return 0;
}
