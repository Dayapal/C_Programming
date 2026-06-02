#include <iostream>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    int mobile;

    void set(){
        this->name;
        this->id;
        this->name;
    }
    void get(){
        cout << "Id : " << this->id <<" Name is : "<< this->name << " mobile: " << this->mobile<< endl; 
    }

};

int main()
{
    Employee e1, e2;
    e1.id = 1;
    e1.mobile = 32323253;
    e1.name = "Dedicated";
    e1.get();
    
    return 0;
}