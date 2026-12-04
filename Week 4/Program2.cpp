#include<iostream>
using namespace std;//Muhammad Abdullah 73052
struct Node
{
	int data;
	Node* next;
};//Muhammad Abdullah 73052
int main()
{
	Node* head=new Node;
	Node* second=new Node;
	head->data=10;
	head->next=second;
	second->data=20;//Muhammad Abdullah 73052
	second->next=NULL;
	cout<<head->data<<" ";
	cout<<second->data;
	return 0;
}
