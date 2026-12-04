#include<iostream> 
using namespace std;
struct Node
{
	int data;// Muhammad Abdullah 73052
	Node* next;
};
int main() // Muhammad Abdullah 73052
{
    Node* head = NULL;
    Node* current = NULL;
    int n;
    cout<<"How many nodes do you want to create: ";
    cin>>n; // Muhammad Abdullah 73052
    for(int i=1; i<=n; i++)
    {
    	Node* newNode = new Node;
    	cout<<"Enter data for node "<<i<< ":";
    	cin>>newNode->data; // Muhammad Abdullah 73052
    	newNode->next = NULL;
    	if( head == NULL)
    	{
    		head = newNode;
    		current = newNode;// Muhammad Abdullah 73052
		}
		else
		{
			current->next = newNode;
			current = newNode; // Muhammad Abdullah 73052
		}
	}
	cout<<"\nLinked List: ";
	current = head;
	while(current != NULL)// Muhammad Abdullah 73052
	{
		cout<< current->data<<" ";
		current = current->next;
	}
	return 0; // Muhammad Abdullah 73052
}
