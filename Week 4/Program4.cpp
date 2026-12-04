#include<iostream>
using namespace std;
struct Node
{
	int data;
	Node* next;
};
int main()
{//Muhammad Abdullah 73052
	Node* head=new Node;
	Node* second=new Node;
	Node* third= new Node;
	head->data=10;
	head->next=second;
	second->data=20;
	second->next=third;//Muhammad Abdullah 73052
	third->data=30;
	third->next=NULL;
	Node* current=head;
	while(current!=NULL)
	{//Muhammad Abdullah 73052
		cout<<current->data<<" ";
		current=current->next;
	}
	return 0;
}
