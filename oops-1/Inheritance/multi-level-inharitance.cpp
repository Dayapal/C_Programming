#include <iostream>

using namespace std;

class Animal{
    public:
    int height;
    int weight;

    public:
    void speak(){
        cout << "Speaking Multi-level inharitance " << endl;


    };
};


class Dog: public Animal{

};

class GermanShepherd :public Dog{

};



int main(){
    GermanShepherd g;
    g.speak();
    return 0;

}