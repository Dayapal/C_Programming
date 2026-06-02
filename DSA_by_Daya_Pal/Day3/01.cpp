#include <iostream>

using namespace std;



int main(){

    int arr[5] = {1,2,3,4,5};
    int size =  5;

    // cout << arr[0] <<  " "  << endl; 
    // cout << arr[1] <<  " "  << endl; 
    // cout << arr[2] <<  " "  << endl; 
    // cout << arr[3] <<  " "  << endl; 
    // cout << arr[4] <<  " "  << endl; 

    // for(int i = 0; i < size; i++){
    //     cout << arr[i] << endl;
    // }


    // for(int i = size-1; i >=0; i--){
    //     cout << arr[i] << endl;
    // }

    // for(int value: arr){
    //     cout << value << " " << endl;
    // }

    // int *ptr = arr;
    // for(int i = 0; i < size; i++){
    //     cout << *(ptr + i) << " " << endl;
    // }

   int arr[6] = {1,2,3,4,5};
   int size = 5;
   int pos = 2;
   int value = 30;
   for(int i = size; i > pos; i--){
    arr[i] = arr[i-1];
   }
   arr[pos] = value;
   size++;

    return 0;
}