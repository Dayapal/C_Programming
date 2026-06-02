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
    };
    void getData()
    {
        cout << " X " << this->x << " Y " << this->y << endl;
    }
};

int main()
{
    Pair < double , int> obj1(2.3,5);
    obj1.getData();
    Pair <string , int > obj2("Red and White", 32);
    obj2.getData();
    return 0;
}
