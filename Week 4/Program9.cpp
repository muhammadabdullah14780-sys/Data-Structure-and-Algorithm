#include <iostream>
using namespace std;
struct Node//Muhammad Abdullah 73052
{
    int data;
    Node* next;
};
class LinkedList
{//Muhammad Abdullah 73052
private:
    Node* head;
public:
    LinkedList()
    {//Muhammad Abdullah 73052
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
    void remove(int position)
    {
    	if(position == 1)
    	{//Muhammad Abdullah 73052
    		Node* temp = head;
    		head = head->next;
    		delete temp;
		}
		else
		{
			Node* current = head;
			for(int i=1; i<position-1; i++)
			{//Muhammad Abdullah 73052
				current = current->next;
			}
			Node* temp = current->next;
			current->next = temp->next;
			delete temp;//Muhammad Abdullah 73052
		}
	}
    void display()
    {
        Node* current = head;//Muhammad Abdullah 73052
        while (current != NULL)
        {
            cout << current->data << " ";
            current = current->next;//Muhammad Abdullah 73052
        }
    }
};
int main()
{
    LinkedList list;
    list.append(10);//Muhammad Abdullah 73052
    list.append(20);
    list.append(30);
    list.append(40);//Muhammad Abdullah 73052
    cout << "Linked List: ";
    list.display();
    list.remove(3);//Muhammad Abdullah 73052
    cout<<"\n After delete:";
    list.display();
    return 0;
}
