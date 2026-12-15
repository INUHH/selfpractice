
#include<iostream>
using namespace std;

class MaxHeap
{
    int heap[100];
    int n;

public:
    MaxHeap()
    {
        n=0;
    }

    void insert(int x)
    {
        n++;
        heap[n]=x;

        int i=n;

        while(i>1 && heap[i]>heap[i/2])
        {
            swap(heap[i],heap[i/2]);
            i=i/2;
        }
    }

    void heapify(int i)
    {
        int largest=i;
        int l=2*i;
        int r=2*i+1;

        if(l<=n && heap[l]>heap[largest])
            largest=l;

        if(r<=n && heap[r]>heap[largest])
            largest=r;

        if(largest!=i)
        {
            swap(heap[i],heap[largest]);
            heapify(largest);
        }
    }

    void deleteRoot()
    {
        if(n==0)
        {
            cout<<"Heap is Empty\n";
            return;
        }

        cout<<"Deleted: "<<heap[1]<<endl;

        heap[1]=heap[n];
        n--;

        if(n>0)
            heapify(1);
    }

    void peek()
    {
        if(n==0)
            cout<<"Heap is Empty";
        else
            cout<<"Top Element: "<<heap[1];
    }

    void display()
    {
        for(int i=1;i<=n;i++)
            cout<<heap[i]<<" ";
    }
};

int main()
{
    MaxHeap h;
    int n,x;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        h.insert(x);
    }

    cout<<"Heap: ";
    h.display();

    cout<<"\n";
    h.peek();

    cout<<"\n";
    h.deleteRoot();

    cout<<"After deletion: ";
    h.display();

    return 0;
}
