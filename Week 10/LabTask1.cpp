
#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new node
BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a node into BST
BSTNode* Insert(BSTNode* root, int data)
{
    if (root == NULL)
    {
        root = CreateNode(data);
    }
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    return root;
}

// INORDER: Left -> Root -> Right
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

void Preorder(BSTNode* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        Preorder(root->left);
        Preorder(root->right);
    }
}

void Postorder(BSTNode* root)
{
    if (root != NULL)
    {
        Postorder(root->left);
        Postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
   	int n,d;
    BSTNode* root = NULL;
    cout<<"How many node you want to enter : ";
    cin>>d;

    for(int i=0; i<d;i++){
    
	cout<<"Enter node data :";
	cin>>n;
    root=Insert(root, n);
}

    cout << "Inorder Traversal: ";
    Inorder(root);

    cout << "\nPreorder Traversal: ";
    Preorder(root);

    cout << "\nPostorder Traversal: ";
    Postorder(root);

    return 0;
}

