#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;
};

int main()
{
    Node *Head = new Node();
    Head->data = 10;
    Head->next = NULL;

    Node *current = new Node();
    current->data = 20;
    Head->next = current;

    current = new Node();
    current->data = 30;
    Head->next->next = current;

    current = new Node();
    current->data = 40;
    Head->next->next->next = current;
    Node *temp = Head;
    while (temp != NULL)
    {
        cout << " Data " << temp->data << " Address " << temp->next << endl;
        temp = temp->next;
    }

    // cout << " head " << Head->data << " Address: " << Head->next << endl;
    // cout << " n2 " << current->data << " Address: " << Head->next->next << endl;
    // cout << " n3 " << current->data << " Address: " << Head->next->next->next << endl;
    return 0;
}