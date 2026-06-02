#include <iostream>
using namespace std;

/*
 Unary Operator Overloading
*/

/*
Postfix     =>
int a = 5;
int n  = a++;
cout << n;   // 5
cout << a; // 6
*/

/*
Postfix     =>
int a = 5;
int n  = ++a;
cout << n;   // 6
cout << a; // 6
*/
class A
{
    int x;

public:
    void set(int n)
    {
        this->x = n;
    };
    void get()
    {
        cout << "This x => " << this->x << endl;
    }

    // void operator++(int)
    // {
    //     //     A temp = *this;
    //     //     x++;
    //     //     return temp;

    //     this->x++;
    // }

   

    // void operator--(int)
    // {
    //     //     A temp = *this;
    //     //     x++;
    //     //     return temp;

    //     this->x--;
    // }


     A operator++(int x)
    {
        A temp;
        temp.x = this-> x++;
        return temp;
    }
};

int main()
{

    A a ,a2;
    a.set(5);
    a.get();
    // a++;
    // a++;
    // a--;
    // a--;
    a2 = a++;
    a2.get();

    return 0;
}