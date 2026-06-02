#include <iostream>

using namespace std;

// This is the 1 method Overloading


class Math{
    public:
    void add (int a, int b){
        int result = a + b;
        cout << "sum of a and b is : " << result << endl; 
    }

    void add(float a, float b){
        float result = a + b;
        cout << "sum of a and b is : " << result << endl; 
    }
    void add(double a, double b){
        double result = a + b;
        cout << "sum of a and b is : " << result << endl; 
    }

};

int main (){
   Math m;
   m.add(2,3);
   m.add(2.3f,3.32f);
   m.add(2.30,3.30);

    return 0;

}