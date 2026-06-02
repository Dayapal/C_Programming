#include <iostream>
using namespace std;

int main(){
    int arr[6] = {10,8,20,23,53, 20};
    int max = arr[0];
    int min = arr[0];
    int size = 6;
    for(int i = 0; i < size; i++){
        if(arr[i] > max){
            max = arr[i];
        }
        if(arr[i] < min){
            min = arr[i];
        }
    }
   cout << "Maximum element of an array " << max << endl;
   cout << "Minimum element of an array " << min << endl;
    return 0;
}
