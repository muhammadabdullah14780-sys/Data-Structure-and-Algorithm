#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class LinkedList
{
    private:
        Node* head;

    public:
        LinkedList()
        {
            head = nullptr;
        }

        void append(int value)
        {
            Node* newNode = new Node;
            newNode->data = value;
            newNode->next = nullptr;

            if(head == nullptr)
            {
                head = newNode;
            }
            else
            {
                Node* current = head;

                while(current->next != nullptr)
                {
                    current = current->next;
                }

                current->next = newNode;
            }
        }
        
        void insert(int position,int value)
        {
        	Node* newNode=new Node;
        	newNode->data=value;
        	if(position==1)
        	{
        		newNode->next=head;
        		head=newNode;
			}
			else
			{
				Node* current=head;
				for(int i=1;i<position-1;i++)
				{
					current->next;
				}
				newNode->next=current->next;
				current->next=new Node;
			}
        	
		}

        void display()
        {
            Node* current = head;

            while(current != nullptr)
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
    list.append(30);
    list.append(40);
    list.insert(2,80);
    list.delete(3);

    cout << "Linked List: ";
    list.display();

    return 0;
}
