#include <iostream>
using namespace std;

class A{
    public: 
   virtual void show(){
        cout << "I am from method A"<< endl;
    }
};
class B: public A{
    public: 
    void show(){
        cout << "I am from method B"<< endl;
    }
};

int main(){
    // A a;
    // B b;
    // a.show();
    // b.show();
     A *p1; // pointer 
     A a1;
     B b1;
     p1 = &a1;
     p1->show();

    return 0;
}