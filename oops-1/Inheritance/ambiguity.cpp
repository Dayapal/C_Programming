#include <iostream>

using namespace std;

class A {
    public: 
    void fun(){
        cout << "Function A" << endl;
    }
};
class B {
    public: 
    void fun(){
        cout << "Function B" << endl;
    }
};
class C :public A , public B {
    public: 
    void fun(){
        cout << "Function c" << endl;
    }
};

int main(){

    C c;
    
     c.A::fun();
     c.B::fun();

    return 0;
}