#include <iostream>
using namespace std;

int main(){
    int arr[6] = {5,50,32,90,2,5};
    int size = 6;
    for(int i = 0; i < size-1; i++){
        for(int j = 0; j < size-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }

    for(int i = 0; i < size; i++){
        cout << arr[i] << endl;
    }
    return 0;
}

// 5 32 50 2 90