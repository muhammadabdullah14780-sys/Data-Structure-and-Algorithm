#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;//Muhammad Abdullah 73052
};
class LinkedList
{
private://Muhammad Abdullah 73052
    Node* head;
public:
//Muhammad Abdullah 73052
    LinkedList()
    {
        head = NULL;
    }
    void append(int value)
    {//Muhammad Abdullah 73052
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
        {//Muhammad Abdullah 73052
            head = newNode;
        }
        else
        {
            Node* current = head;

            while (current->next != NULL)//Muhammad Abdullah 73052
            {
                current = current->next;
            }
//Muhammad Abdullah 73052
            current->next = newNode;
        }
    }
    void display()
    {
        Node* current = head;
//Muhammad Abdullah 73052
        while (current != NULL)
        {
            cout << current->data << " ";
            current = current->next;
        }
    }
};//Muhammad Abdullah 73052
int main()
{
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);//Muhammad Abdullah 73052
    list.append(40);
    cout << "Linked List: ";
    list.display();
    return 0;
}
