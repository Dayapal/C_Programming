#include <iostream>

using namespace std;
int main(){
    int arr[5] = {40,32,89,53,20};
    int size = 5;
    for(int i = 0; i < size-1; i++){
        int minIndex = i;
        for(int j = i+1; j < size; i++){
            if(arr[j] > arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}