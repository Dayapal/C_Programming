#include <iostream>

using namespace std;

int main(){

    int arr[10] = {1,2,3,4,5};
     int n  = 5;   // current size
     int p  = 2;   // current size
     int value = 20;  

     arr[p] = value;

     for(int i = 0; i < n; i++){
        cout << arr[i] << " " <<  endl;
     }

    return 0;
}