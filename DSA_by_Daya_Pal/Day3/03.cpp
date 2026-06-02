#include <iostream>

using namespace std;

int main(){
   // Delete an elelment from an array
   int arr[10] = {1,2,3,4,5};
            //    [0,1,2,3,4]  ind[1] = > 2  i =0 
   int n = 5;
   int position = 1;  
   for(int i = position; i < n-1; i++){// i = 1 < 4 (T)
      arr[i] = arr[i+1];  //  arr[0] = arr[0+1]   arr[0] = arr[1] 
   }                                                // 1 3 4 5 
   n--;
    cout << "Array after deleting the element " << position <<endl;
     for(int i = 0; i < n; i++){
        cout << arr[i] << " " <<  endl;
     }
    return 0;
}

