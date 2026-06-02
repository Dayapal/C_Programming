#include <iostream>

using namespace std;

int main(){
    int arr[10] = {2,2,1,1,5,2,2,3,3,3};
    int size = 10;
    int freq[100] = {};  

   for(int i = 0; i < size; i++){   // i = 10 < 10 (F)
    freq[arr[i]]++;                 // arr[7] = 3
   }

   for(int i = 0; i < 10; i++){
    if(freq[i] != 0){
            cout << i <<  " occures "  << freq[i]    << " Times "  << endl;

    }
   }



   
    return 0;
}