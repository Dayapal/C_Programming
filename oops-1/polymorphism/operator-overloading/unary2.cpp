#include <iostream>

using namespace std;

/*
Operators which cannot be overloaded;
1. =>  .(member operator)
2. => : ? (turnary Operator)
3. => :: (scopre resulution operator)
4. => sizeof() (sizeof operator)

these are operator we cannot overload

*/
class Time
{
public:
    int hr, min, sec;
    void set(int h, int m, int s)
    {
        this->hr = h;
        this->min = m;
        this->sec = s;
    }
    void get()
    {
        cout << this->hr << ":" << this->min << ":" << this->sec << endl;
    };

    bool operator==(Time n)
    {
        if (hr == n.hr && min == n.min && sec == n.sec)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{

    Time t1, t2;
    t1.set(5, 20, 53);
    t2.set(2, 30, 23);
    t1.get();
    t2.get();
    if (t1 == t2)
    {
        cout << "Both times are same" << endl;
    }
    else
    {
        cout << "Both times are not same" << endl;
    }

    return 0;
}