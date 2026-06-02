#include <iostream>

#include <vector>

using namespace std;

int main(){
    vector <int> arr = {10,30,5,6,3,69,2,3,5};

    for(int i = 1; i < arr.size(); i++){
        if(arr[i] < arr[i+1] && arr[i] < arr[i-1]){
            cout << arr[i] << " ";
        }
    }
    return 0;
}