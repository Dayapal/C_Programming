#include <iostream>

using namespace std;

class Points
{
    int x, y;

public:
    void set(int n1, int n2)
    {
        this->x = n1;
        this->y = n2;
    }
    void get()
    {
        cout << "x => " << this->x << " y => " << this->y << endl;
    };
    Points operator+(Points n)
    {
        Points temp;
        temp.x = x + n.x;
        temp.y = y + n.x;
        return temp;
    }
 
    
    Points operator-(Points n)
    {
        Points temp;
        temp.x = x - n.x;
        temp.y = y - n.y;
        return temp;
    }
};

int main()
{

    Points p1, p2, p3, p4;
    p1.set(30, 20);
    p2.set(3, 2);
    p1.get();
    p2.get();
    p3 = p1 + p2;
    p4 = p1 - p2;
    p3.get();
    p4.get();

    return 0;
}