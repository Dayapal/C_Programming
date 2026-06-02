#include <iostream>
using namespace std;


// 1.  Traversing on Array

// int main(){
//   int arr[5] = {10,20,30,40,50};
//   int n = 5;

//   for(int i = 0; i < n; i++){
//      cout << arr[i] << " " << endl;
//   }

//     return 0;
// }


// 2. count the positive number and negative number in array

// int main(){
//   int arr[5] = {10,20,39,40,51};
//   int n = 5;
//   int positive = 0, negative = 0;
//   for(int i = 0; i < n; i++){
//     if(arr[i] > 0){
//         positive++;
//     }else if(arr[i] < 0){
//         negative++;
//     }
 
//   }
//  cout << "Postive number of count " << positive<< endl;
//     cout << "Negative number of count " << negative<< endl;

//     return 0;
// }


// 3. count the even and odd number from an array

int main(){
  int arr[5] = {10,20,39,40,51};
  int n = 5;
  int odd = 0, even = 0;
  for(int i = 0; i < n; i++){
    if(arr[i] % 2== 0){
         even++;
         cout << "Even numbers " << arr[i] << endl;
    }else if(arr[i] % 2==1){
        odd++;
        cout <<"Odd numbers " <<   arr[i] << endl;
    }
 
  }
//  cout << "Even number of count " << even<< endl;
//     cout << "Odd number of count " << odd<< endl;

    return 0;
}