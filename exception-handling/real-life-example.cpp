#include <iostream>

using namespace std;

int main()
{
    string password;
    cout << "Enter your password :" << endl;
    cin >> password;
    try
    {
        if (password != "admin123")
        {
            throw "Password is wrong";
        }
        else
        {
            cout << "Login successfully" << endl;
        }
    }
    catch (const char *msg)
    {
        cout << "Error occure " << msg << endl;
    };

    return 0;
}