
#include<iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left,*right;

    Node(int x)
    {
        data=x;
        left=right=NULL;
    }
};

Node* insert(Node *root,int x)
{
    if(root==NULL)
        return new Node(x);

    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);

    return root;
}

bool search(Node *root,int x)
{
    if(root==NULL)
        return false;

    if(root->data==x)
        return true;

    if(x<root->data)
        return search(root->left,x);

    return search(root->right,x);
}

Node* minValue(Node *root)
{
    while(root->left!=NULL)
        root=root->left;

    return root;
}

Node* deleteNode(Node *root,int x)
{
    if(root==NULL)
        return root;

    if(x<root->data)
        root->left=deleteNode(root->left,x);

    else if(x>root->data)
        root->right=deleteNode(root->right,x);

    else
    {
        if(root->left==NULL)
        {
            Node *temp=root->right;
            delete root;
            return temp;
        }

        if(root->right==NULL)
        {
            Node *temp=root->left;
            delete root;
            return temp;
        }

        Node *temp=minValue(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }

    return root;
}

void inorder(Node *root)
{
    if(root==NULL) return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    Node *root=NULL;
    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root=insert(root,x);
    }

    cout<<"Inorder: ";
    inorder(root);

    cout<<"\nEnter element to search: ";
    cin>>x;

    if(search(root,x))
        cout<<"Element Found";
    else
        cout<<"Element Not Found";

    cout<<"\nEnter element to delete: ";
    cin>>x;

    root=deleteNode(root,x);

    cout<<"After deletion: ";
    inorder(root);

    return 0;
}
