#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    vector<int> v1 = {10,23,10,23,60,89};
    reverse(v1.begin(), v1.end());

    // for(int i = v1.size()-1; i >=0; i--){
    //     cout << v1[i] << " ";
    // }
    for(int x: v1){
        cout << x << " ";
    }

    return 0;
}