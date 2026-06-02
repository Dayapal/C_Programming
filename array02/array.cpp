#include <iostream>

using namespace std;
// 1. Write a C++ program to Traversing of Array

// int main(){
//     int arr[6] = {10,-20,30,40,-50,60};

//     for(int i = 0; i <6; i++){
//         cout << i <<  " => "  << arr[i]  <<  " " <<  endl;
//     }
//     return 0;
// }

// 2. count the negative and positive value in array

// int main(){
//     int arr[6] = {10,-20,30,40,-50,60};
//     int positive  = 0, negative = 0;
//     for(int i = 0; i <6; i++){
//         if(arr[i] > 0){
//             positive++;

//         }else if(arr[i] < 0){
//               negative++;
//               cout << arr[i] << endl;
//         }
//     }

//     // cout << "Positive number of count  =>" << positive << endl;
//     // cout << "Nagative number of count => " << negative << endl;
//     return 0;
// }

// 1. count the odd and even number of given array?

int main()
{
    int arr[6] = {2, 3, 59, 28, 30, 8};
    int even = 0, odd = 0;
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    cout << "Even number " << even << endl;
    cout << "Odd number " << odd << endl;

    return 0;
}