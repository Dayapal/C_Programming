#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 3, 3, 2, 1};
    int size = 5;
    bool flag = true;
    for (int i = 0; i < size / 2; i++)
    {
        if (arr[i] != arr[size - 1 - i])
        {
            flag = false;
            break;
        }
    }

    if (flag)
    {
        cout << "This is the palindrome" << endl;
    }
    else
    {
        cout << "this sis not a palindrome" << endl;
    }

    return 0;
}