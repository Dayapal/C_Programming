#include <iostream>

using namespace std;

// Pure virtual funciton is most easy than other concept just you need to focus
// pure virtual function is not is just a abstact class
// how to create abstract class using virtual kewword
// pure viftuall functin has no body;
// it always cretae in parent class or base class

// Interface = aisi abstract class jisme sirf pure virtual functions hote hain

class A{
    public:
    virtual void driving() = 0;
};

// Interface bhi bolte h

class B : public A{
    public:
    void driving(){
        cout << " I know driving from B" << endl;
    }
};

int main(){

    // A a1;
    B b1;
    b1.driving();
    
    return 0;
}