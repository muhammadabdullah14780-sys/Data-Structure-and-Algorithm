#include <iostream>
using namespace std;

struct Node//Muhammad Abdullah 73052
{
    int data;
    Node* next;
};

int main()//Muhammad Abdullah 73052
{
    Node* first = new Node;
    Node* second = new Node;//Muhammad Abdullah 73052
    Node* third = new Node;

    first->data = 10;
    second->data = 80;
    third->data = 30;

    first->next = second;
    second->next = third;//Muhammad Abdullah 73052
    third->next = first;

    cout << first->data << " ";
    cout << first->next->data << " ";
    cout << second->next->next->data;

    return 0;//Muhammad Abdullah 73052
} 
