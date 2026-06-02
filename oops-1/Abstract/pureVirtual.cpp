#include <iostream>
using namespace std;

class A{
    public:
   virtual void driving()=0;
   virtual void fly()=0;

};

class B: public A{
    public:
    void driving(){
        cout << "I now how to ride car"<< endl;
    }
    void fly(){
        cout << "I now how to ride car"<< endl;
    }

};

int main(){
   
    B b1;
    b1.driving();
    return 0;

}
