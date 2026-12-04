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
    // If tree is empty, create a new node
    if (root == NULL)
    {
        root = CreateNode(data);
    }

    // If data is smaller, insert into left subtree
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }

    // If data is greater, insert into right subtree
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    // If data is equal, do not insert (duplicates not allowed)

    return root;
}

// Display BST using inorder traversal
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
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
    cout << "BST Inorder Traversal: ";
    Inorder(root);

    return 0;
}
