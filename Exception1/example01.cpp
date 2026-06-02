
// Today we are going to learn what the  exception handling
// what is the exception
// what the try , catch throw 
// An exception is a problem that happens while a program is running.
// ✅ WHAT is Exception Handling?

// Exception Handling means:
// “Handling problems smartly so the program doesn’t crash.”

// try → “Let me try my work”

// catch → “Oops! I caught the problem”

// throw → “I found a problem, take it!”

// catch(...) → “Any problem, I can handle!”

#include <iostream>
using namespace std;
int main(){
    int a , b;
    a = 300;
    b = 0;
    try{
         if(b==0){
            throw 23;
         }
        cout << "a is divisible by b " << a/b << endl;
    }catch(int msg){
        cout << msg<< endl;
    }
    
    return 0;
 
}