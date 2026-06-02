#include <iostream>
using namespace std;

/*
 1. Error  = occur by programmer/user   => compile time error
 2. Exception => which is not directly occur by user => run time error

 5/0  = __ ek kam karo sabhi log apne phone m zero se 5 ko divide karo
*/

/*
Exception Hanling
1. Try Block
2. Catch Block
3 throw
*/

int main()
{
    int a, b, c;
    a = 50;
    b = 0;

    try
    {
        if (b == 0)
        {
            throw 33;
        }
        else
        {
            c = a / b;
            cout << " a is divisible by b this is the  possible " << c << endl;
        }
    }

    catch (int n)
    {
        cout << "Can't divided by 0";
    }
    return 0;
};