#include <iostream>

using namespace std;

class A {
    public:
    int age ;
    int height;

    public:
    void displayA(){
        cout<< "I am fron  A" << endl;
    };
    
};
class D {
    public:
    int age ;
    int height;

    public:
    void displayD(){
        cout<< "I am fron  D" << endl;
    };
    
};
class B : public A {
    public:
    int age ;
    int height;

    public:
    void displayB(){
        cout<< "I am fron  B" << endl;
    };
    
};


class C : public A, public B {
    public:
    int age ;
    int height;

    public:
    void displayC(){
        cout<< "I am fron  C" << endl;
    };
    
};

int main(){

    C c;
    c.displayB();
    c.displayB();
    

    return 0;
}