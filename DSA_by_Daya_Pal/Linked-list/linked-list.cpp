#include <iostream>

using namespace std;

class Node{
    public:
    int data;
    Node *next;
};

int main(){
    Node *Head = NULL;
    Head = new Node();
    Head->data = 88;
    Head->next = NULL;

    Node *n2 = new Node();
    n2->data = 89;
    n2->next = NULL;
    Head->next = n2;

    Node *n3 = new Node();
    n3->data = 22;
    n3->next = NULL;
    n2->next = n3;

    cout << " Head "  << Head->data << endl;
    cout << " Tail " << n2->next << endl;


    return 0;
}