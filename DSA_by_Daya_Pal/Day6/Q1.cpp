#include <iostream>

using namespace std;

int main(){
  int arr[5] = {5,3,2,4,1};
  int size = 5;
  int leaders = arr[size-1];
   cout << leaders << endl;
  for(int i = size-2; i >=0; i--){
    if(arr[i] > leaders){
        leaders = arr[i];
        cout << leaders << endl;
    }
  }

    return 0;
}