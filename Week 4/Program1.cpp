#include<iostream>
using namespace std;//Muhammad Abdullah 73052
struct Node
{
	int data;//Muhammad Abdullah 73052
	Node* next;
};
int main()
{
	Node* head=new Node;
	head->data=10;
	head->next=NULL;//Muhammad Abdullah 73052
	cout<<head->data;
	return 0;
}
