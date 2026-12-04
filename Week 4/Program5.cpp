#include<iostream>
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
			head=NULL;
		}
	void display()
	{//Muhammad Abdullah 73052
		Node* current=head;
		while (current !=head)
		{
			cout<<current->data<<" ";//Muhammad Abdullah 73052
			current=current->next;
		}
		cout<<endl;//Muhammad Abdullah 73052
	}
};
int main()
{
	LinkedList list;
	return 0;
}
