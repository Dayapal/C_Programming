
#include <iostream>

using namespace std;

class Ractangle{
    private:
    int height, width;
    public:
    void setValues(int x , int y);
    int getArea();
};

void Ractangle::setValues(int x , int y){
    height = x;
    width = y;
}

int Ractangle::getArea(){
    return height * width;
};

int main(){

    Ractangle area;
    int a, b;
   
    cout << "Enter your height" << a << endl;
    cin >> a;
    
    cout << "Enter your width" << a << endl;
    cin >> b;
     area.setValues(a,b);
    cout << "Area of your ractangle" << area.getArea()<< endl;
    

    return 0;
}