#include <iostream>
using namespace std;

int main(){
    int arr[5] = {1,2,3,4,5};
    int sum  = 0;
    int average = 0;
    int size = 5;
    for(int i = 0; i  < 5; i++){
        sum += arr[i];

    }
    cout << "Average of array " << sum / size << endl;
    // cout << sum << endl;
    
   
    return 0;
}