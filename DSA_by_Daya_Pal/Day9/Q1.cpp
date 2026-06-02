#include <iostream>
using namespace std;

int main(){
    int arr[4] = {40,30,20,10};
    int size = 4;
    for(int i = 1; i < size; i++){// i = 3 < 4(T)
        int key = arr[i];// key = 10
        int j = i-1;// 2
        while(j >= 0 && arr[j] > key){ // -1 >=0 (T) 20 > 10 (T)
            arr[j+1] = arr[j];// 20 30 40
            j--;// j = -1
        }
        arr[j+1] = key;// 10 20 30 40
    }
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}