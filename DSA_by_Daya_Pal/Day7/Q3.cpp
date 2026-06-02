#include <iostream>

using namespace std;

int main(){
    int arr[5] = {2, 5, 9, 14, 20};
    int size = 5;
   int givenNumber = 15;
   int closet = arr[0];
   for(int i = 1; i < size; i++){
    if(abs(givenNumber - arr[i]) < abs(givenNumber - closet)){
        closet = arr[i];
    }
   }

   cout << closet << endl;
   
  

    return 0;
}