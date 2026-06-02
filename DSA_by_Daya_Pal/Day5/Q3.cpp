#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 3, 3, 2, 1,8,0,5,5,3,3};
    int size = 11;
   
    // for (int i = 0; i < size ; i++)
    // {
    //    bool flag = true;
    //    for(int j = 0; j < i; j++){
    //     if(arr[i] == arr[j]){
    //         flag = false;
    //     }
    //    }
    //    if(flag == true){
    //     cout << arr[i] << " " <<endl;

    //    }
    // }

    for(int i =0; i < size; i++){
        bool flag = true;
        for(int j = 0; j < i; j++){
            if(arr[i] == arr[j]){
              flag = false;
            }
        }

        if(flag == true){
            cout <<arr[i] << " " << endl;
        }
    }

   

    return 0;
}