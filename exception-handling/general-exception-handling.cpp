#include <iostream>

using namespace std;

int main(){
  
    int a , b ,c; 
    a = 10;
    b = 0;
    int num = 32;
    try
    {
        if(b==0){
            throw  " can't devide by zero";
        }
        c = a/b;
        
    }
    catch( int n)
    {
        cout << n << endl;
        
    }
    catch(...){
        cout << "General exception handling" << endl;
    }
    


    return 0;
}