
#include<iostream>
#include<queue>
using namespace std;

int main()
{
    priority_queue<int> pq;
    int n,x;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        pq.push(x);
    }

    cout<<"Top Element: "<<pq.top();

    cout<<"\nEnter element to insert: ";
    cin>>x;
    pq.push(x);

    cout<<"After insertion, Top: "<<pq.top();

    cout<<"\nDeleted Element: "<<pq.top();
    pq.pop();

    cout<<"After deletion, Top: "<<pq.top();

    return 0;
}
