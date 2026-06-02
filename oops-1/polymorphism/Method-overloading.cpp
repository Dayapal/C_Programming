#include <iostream>
using namespace std;

// What is the polymorphism  =>   iska mtlb ek name anek kam 
// Types of polymorphism  => 2 types compilte time polymorphism and run time polymorphism

// Compile time types => 1.operator overloading 2. function overloading.

// run time polymorphis is also virtual function 

/*
 Method OverLoading // function overloading
 
      1. Multiple methods (2 or more methods)
      2. All methods must be same name
      3. parameters must be different

*/

class A {
    public:
    void truck (){
        cout << "Truck is running empty" << endl;
    }
    void truck (int n){
        cout << "Truck is running with " << n << " Passengers" << endl;
    }
    void truck (int n , float f){
        cout << "Truck is running with " << n << " Passengers "  << " and "  << f << " goods" << endl;
    }
    void truck ( float f){
        cout << "Truck is running with "  << f << " goods" << endl;
    }

};

int main() {
    A a;
    a.truck();
    a.truck(55);
    a.truck(55, 8.3);
    a.truck(83.5f);
    return 0;
}