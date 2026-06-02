#include <iostream>
using namespace std;

/*
error user  / programmer ke throw hote hain  ( compile time error kahte h)
error exception jo ki run time pe hote jiske bare m  hame nhi malum hote is kot run time error bhi kahte h

1 try Block
2.Catch Block
3. throw
*/

int main()
{
 char solution[] = "Can't devide by zero";
    int a, b, c;
    a = 10;
    b = 0;

    try
    {
        if (b == 0)
        {
            throw solution;
        }
        else
        {
            c = a / b;
            cout << c << endl;
        }
    }

    catch (const char* msg)
    {
        cout <<msg<< endl;

    };

    return 0;
}