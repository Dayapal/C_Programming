#include <iostream>
using namespace std;

// Pure Virtual function (abstract class)
// Abstract class never instantiad

class A{
   virtual void showMobile() = 0;
   virtual void danceMobile() = 0;
   public:
   void display(){
    cout<< "Display here anyting"<< endl;
   }
};


class B : public A{
    public:
    void showMobile(){
        cout << "Mobile phone is moving"<< endl;
    }
    void danceMobile(){
        cout << "Mobile phone is moving"<< endl;
    }
};

int main(){
    B b1;
    
    b1.showMobile();
    b1.display();

    return 0;
}