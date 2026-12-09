#include<iostream>
using namespace std;
int heap[100],n=0;
void insert(int x)
{
    n++;
    heap[n]=x;
    int i=n;
    while(i>1&&heap[i/2]<heap[i])
    {
        swap(heap[i],heap[i/2]);
        i=i/2;
    }
}
void leftChild(int i)
{
    int left = 2*i;
    if(left<=n)
        cout<<"Left Child: "<<heap[left];
    else
        cout<<"No Left Child";
}
void rightChild(int i)
{
    int right = 2*i+1;
    if(right<=n)
        cout<<"Right Child: "<<heap[right];
    else
        cout<<"No Right Child";
}
void parent(int i)
{
    if(i>1)
        cout<<"Parent: "<<heap[i/2];
    else
        cout<<"No Parent";
}
void display()
{
    for(int i=1;i<=n;i++)
    {
        cout<<heap[i]<<" ";
    }
}
void deleteRoot()
{
    if(n==0)
    {
        cout<<"Heap is empty";
        return;
    }
    heap[1]=heap[n];
    n--;
    int i=1;
    while(i<=n)
    {
        int left=2*i;
        int right=2*i+1;
        int largest=i;
        if(left<=n&&heap[left]>heap[largest])
            largest=left;
        if(right<=n&&heap[right]>heap[largest])
            largest=right;
        if(largest==i)
            break;
        swap(heap[i],heap[largest]);
        i=largest;
    }
}
int main()
{
    
    insert(30);
    insert(12);
    insert(5);
    insert(15);
    insert(10);
    insert(8);
    cout<<"Heap elements: ";
    display();
    cout<<endl;
    leftChild(1);
    cout<<endl;
    leftChild(2);
    cout<<endl;
    rightChild(1);
    cout<<endl;
    rightChild(2);
    cout<<endl;
    parent(2);
    cout<<endl;
    parent(4);
    cout<<endl;
    deleteRoot();
    cout<<"Updated heap elements: ";
    display();
    cout<<endl;
    deleteRoot();
    cout<<"Updated: ";
    display();
    cout<<endl;
    return 0;
}