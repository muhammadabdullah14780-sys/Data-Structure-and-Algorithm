#include <iostream>
using namespace std;

struct Node//Muhammad Abdullah 73052
{
    int data;
    Node* prev;
    Node* next;//Muhammad Abdullah 73052
};

int main()
{
    Node* first = new Node;//Muhammad Abdullah 73052
    Node* second = new Node;

    first->data = 10;
    second->data = 20;

    first->prev = NULL;
    first->next = second;

    second->prev = first;//Muhammad Abdullah 73052
    second->next = NULL;

    cout << first->data << " ";
    cout << first->next->data;//Muhammad Abdullah 73052

    return 0;
}
