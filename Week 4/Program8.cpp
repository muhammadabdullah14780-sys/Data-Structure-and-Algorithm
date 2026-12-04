#include <iostream>
using namespace std;
struct Node
{//Muhammad Abdullah 73052
    int data;
    Node* next;
};//Muhammad Abdullah 73052
class LinkedList
{
private:
    Node* head;
public:
    LinkedList()
    {
        head = NULL;
    }//Muhammad Abdullah 73052
    void append(int value)
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;//Muhammad Abdullah 73052
        if (head == NULL)
        {
            head = newNode;
        }
        else
        {//Muhammad Abdullah 73052
            Node* current = head;

            while (current->next != NULL)
            {//Muhammad Abdullah 73052
                current = current->next;
            }
            current->next = newNode;
        }
    }
    void insert(int position, int value)
    {//Muhammad Abdullah 73052
        Node* newNode = new Node;
        newNode->data = value;
        if (position == 1)
        {
            newNode->next = head;
            head = newNode;//Muhammad Abdullah 73052
        }
        else
        {
            Node* current = head;
            for (int i = 1; i < position - 1; i++)
            {
                current = current->next;
            }
            newNode->next = current->next;//Muhammad Abdullah 73052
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
int main()//Muhammad Abdullah 73052
{
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);
    list.append(40);//Muhammad Abdullah 73052
    cout << "Original List: ";
    list.display();
    list.insert(3, 25);
    cout << "\nAfter Insert: ";//Muhammad Abdullah 73052
    list.display();
    return 0;
}
