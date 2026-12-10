
#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cout<<"Enter number of processes and resources";
    cin>>n>>m;

    int alloc[10][10], max[10][10], need[10][10];
    int avail[10], finish[10]={0}, safe[10];

    cout<<"Enter allocation matrix";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>alloc[i][j];
        }
    }

    cout<<"Enter max matrix";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>max[i][j];
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }

    cout<<"Enter Available Resources";
    for(int j=0;j<m;j++)
    {
        cin>>avail[j];
    }

    int count=0;

    while(count<n)
    {
        bool found=false;

        for(int i=0;i<n;i++)
        {
            if(finish[i]==0)
            {
                int j;

                for(j=0;j<m;j++)
                {
                    if(need[i][j]>avail[j])
                        break;
                }

                if(j==m)
                {
                    for(int j=0;j<m;j++)
                    {
                        avail[j]+=alloc[i][j];
                    }

                    safe[count++]=i;
                    finish[i]=1;
                    found=true;
                }
            }
        }

        if(!found)
        {
            cout<<"System Not in Safe State";
            return 0;
        }
    }

    cout<<"System is in Safe State"<<endl;
    cout<<"Safe Sequence: ";

    for(int i=0;i<n;i++)
    {
        cout<<"P"<<safe[i]<<" ";
    }

    return 0;
}
