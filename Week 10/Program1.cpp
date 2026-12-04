#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main()
{
	int n;
	cout<<"Enter node data :";
	cin>>n;
    BSTNode* root = CreateNode(n);

    cout << "Node Data: " << root->data << endl;

    return 0;
}

