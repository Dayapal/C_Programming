#include <iostream>

using namespace std;



int main(){
  int arr[6]  = {1,2,3,4,5};
  int size = 5;
  int pos = 2;
  
  int value = 3000;

  arr[pos] = value;

  for(int i = 0; i < size; i++){
   cout << arr[i] << endl;
  }
   return 0;
}

