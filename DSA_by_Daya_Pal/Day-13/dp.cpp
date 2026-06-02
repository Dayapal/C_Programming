#include <iostream>

using namespace std;
// class Student
// {
//     int roll;
//     string name;

// public:
//     void setData()
//     {
//         cout << "Enter your Roll" << endl;
//         cin >> name;
//         cout << "Enter Name : ";
//         cin >> roll;
//     }
//     void showData(){
//         cout << "Roll = " << roll;
//         cout << "Name " << name;
//     }
// };

// int main()
// {

//     Student *s;
//     s = new Student;
//     s->setData();
//     s->showData();
//     delete s;
//     return 0;
// }

// class Student{
//     int roll;
//     string name;
//     public:
//     void getData(){
//         cout << "Enter your name";
//         cin >> name;
//         cout << " Enter your roll ";
//         cin>> roll;
        
//     }
//     void setData(){
//         cout << "Name " << name << endl;
//         cout << "Roll " << roll << endl;
//     }
// };

// int main(){
//     Student *s;
//     s = new Student;
//     s->getData();
//     s->setData();
//     delete s;

//     return 0;
// }

class Student{
    int roll;
    string name;

    public:
    void getData(){
        cout << "Enter your name";
        cin>> name;
        cout << "Enter your roll";
        cin >> roll;
    };

    void setData(){
        cout << "Name " << name << endl;
        cout << "Roll " << roll;
    }
};


int main(){
    Student *s;
    s = new Student;
    s->getData();
    s->setData();
    delete s;

    return 0;
}