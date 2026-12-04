#include <iostream>
using namespace std;
struct Node
{
    int data;//Muhammad Abdullah 73052
    Node* next;
};
class LinkedList
{
private:
    Node* head;
public://Muhammad Abdullah 73052
    LinkedList()
    {
        head = NULL;
    }
    void append(int value)
    {
        Node* newNode = new Node;//Muhammad Abdullah 73052
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
        {
            head = newNode;//Muhammad Abdullah 73052
        }
        else
        {
            Node* current = head;
            while (current->next != NULL)
            {//Muhammad Abdullah 73052
                current = current->next;
            }
            current->next = newNode;
        }
    }
    void insert(int position, int value)
    {
        Node* newNode = new Node;
        newNode->data = value;//Muhammad Abdullah 73052
        if (position == 1)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            Node* current = head;
            for (int i = 1; i < position - 1; i++)
            {
                current = current->next;//Muhammad Abdullah 73052
            }
            newNode->next = current->next;
            current->next = newNode;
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
    }
};
int main()
{
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);//Muhammad Abdullah 73052
    list.append(40);
    cout << "Original List: ";
    list.display();
    list.insert(3, 25);
    cout << "\nAfter Insert: ";//Muhammad Abdullah 73052
    list.display();
    return 0;
}
