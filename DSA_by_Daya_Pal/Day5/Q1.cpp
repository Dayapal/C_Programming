#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1,5, 3, 2, 1};
    int arr2[5] = {};
    int size = 5;
    for (int i = 0; i < size; i++){
         arr2[i] = arr[i]; }

     bool same = true;
    for(int i = 0; i < size; i++){
        if(arr[i] != arr2[i]){
            same = false;
            break;
        }
    }
    
if(same){
    cout << "This is a palidrome" << endl;
    
}else{
    cout << "This is not a palidrome" << endl;

}
    return 0;
}