#include <iostream>

using namespace std;

int main(){
  int arr[5] = {1,2,3,4,5};
  int size = 5;
  int k = 2;
  int temp[2];
  for(int i = 0; i < k; i++){
    temp[i] = arr[i];
  }
  for(int i = k; i < size; i++){
    arr[i-k] = arr[i];
  }
  for(int i = 0; i  < k; i++){
    arr[size-k+i] = temp[i];
  }
  for(int i = 0; i < size; i++){
    cout << arr[i] << endl;
  }
    return 0;
}