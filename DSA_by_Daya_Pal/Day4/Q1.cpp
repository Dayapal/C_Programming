#include <iostream>
using namespace std;

int main(){
    int arr[10] = {1,2,3,4,5};
    int size = 5;
    int pos = 2;
    int value = 20;    // size = 5; pos = 2   3 it means mera loop jo h 3 bar chalega 
                       // i = 5 > 2; T  arr[5] = 5   1 2 3 4 5 5
                       // i = 4 > 2; T  arr[4] = 5   1 2 3 4 4 5
                       // i = 3 > 2; T  arr[3] = 4   1 2 3 3 4 5
                       // i = 2 > 2; F  arr[3] = 4   1 2 3 3 4 5
                     //   arr[pos]  arr[2] = 20     1 2 20 3 4 5
                     
    // for(int i = size; i > pos; i--){
    //     arr[i] = arr[i-1];
    // }
    // arr[pos] = value;
    // size++;

    for(int i = pos; i < size-1; i++){
        arr[i] = arr[i+1];
    }
    size--;

    for(int i =0; i < size; i++){
        cout << arr[i] << endl;
    }

    

    return 0;
}