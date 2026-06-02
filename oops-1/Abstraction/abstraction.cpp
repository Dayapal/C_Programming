#include <iostream>

using namespace std;

// what is the abstraction in simple language?

class ATM {
    int balance  =10000;
   public:
    void windrowBalance(int amount){
        if(amount <= balance){
            balance -= amount;
        }
    }

    int getBalance(){
        return balance;
    }


};

int main(){

    ATM a;
    a.windrowBalance(200);
    cout << "balance: " << a.getBalance() << endl;
    return 0;
}



