#include <iostream>
using namespace std;

class A
{
    int x;

public:
    void set(int n)
    {
        this->x = n;
    }
    void get()
    {
        cout << "x => " << x << endl;
    }

    A operator++(int)
    {
        A temp;
        temp.x = this->x++;
        return temp;
    }
    A operator++()
    {
        A temp;
        temp.x = ++x;
        return temp;
    }
};

int main()
{

    A obj1, obj2, obj3;
    obj1.set(5);
    obj1++;
    obj1.get();

    obj2 = ++obj1;
    obj2.get();
    obj3 = ++obj1;
    obj3.get();
    return 0;
}
