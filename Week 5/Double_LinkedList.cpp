#include <iostream>
using namespace std;
struct Node//Muhammad Abdullah 73052
{
    int data;
    Node* prev;
    Node* next;//Muhammad Abdullah 73052
};
class DoublyLinkedList
{
private://Muhammad Abdullah 73052
    Node* head;
public:
    DoublyLinkedList()
    {//Muhammad Abdullah 73052
        head = NULL;
    }
    void append(int value)
    {
        Node* newNode = new Node;//Muhammad Abdullah 73052

        newNode->data = value;
        newNode->prev = NULL;//Muhammad Abdullah 73052
        newNode->next = NULL;
        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node* current = head;

            while (current->next != NULL)//Muhammad Abdullah 73052
            {
                current = current->next;
            }
            current->next = newNode;
            newNode->prev = current;//Muhammad Abdullah 73052
        }
    }
    void display()
    {
        Node* current = head;
        while (current != NULL)//Muhammad Abdullah 73052
        {
            cout << current->data << " ";
            current = current->next;
        }
    }//Muhammad Abdullah 73052
};
int main()
{
    DoublyLinkedList list;
    list.append(10);
    list.append(20);//Muhammad Abdullah 73052
    list.append(30);
    cout << "Doubly Linked List: ";
    list.display();//Muhammad Abdullah 73052
    return 0;
}
