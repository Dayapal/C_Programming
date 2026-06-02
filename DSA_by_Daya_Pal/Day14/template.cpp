#include <iostream>

using namespace std;
template <typename T1, typename T2>

class Pair
{
private:
    T1 x;
    T2 y;

public:
    Pair(T1 x, T2 y)
    {
        this->x = x;
        this->y = y;
    }

    void getData()
    {
        cout << "this of x : " << this->x << " This of y:  " << this->y << endl;
    }
};

int main()
{
    Pair<int, double> obj(5, 72.2);
    Pair<double , double > obj2(2.32,5.2);
    Pair<int, int > obj3(3,2);
    obj.getData();
    obj2.getData();
    obj3.getData();
    return 0;
}
