
#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Graph
{
    int V;
    vector<int> adj[100];

public:
    Graph(int v)
    {
        V=v;
    }

    void addEdge(int u,int v)
    {
        adj[u].push_back(v);
    }

    void topologicalSort()
    {
        int indegree[100]={0};

        for(int i=0;i<V;i++)
        {
            for(int v:adj[i])
                indegree[v]++;
        }

        queue<int> q;

        for(int i=0;i<V;i++)
        {
            if(indegree[i]==0)
                q.push(i);
        }

        int count=0;

        cout<<"Topological Order: ";

        while(!q.empty())
        {
            int u=q.front();
            q.pop();

            cout<<u<<" ";
            count++;

            for(int v:adj[u])
            {
                indegree[v]--;

                if(indegree[v]==0)
                    q.push(v);
            }
        }

        if(count==V)
            cout<<"\nGraph is DAG";
        else
            cout<<"\nTopological Sorting Not Possible";
    }
};

int main()
{
    int v,e,u,w;

    cout<<"Enter vertices and edges: ";
    cin>>v>>e;

    Graph g(v);

    cout<<"Enter directed edges: ";
    for(int i=0;i<e;i++)
    {
        cin>>u>>w;
        g.addEdge(u,w);
    }

    g.topologicalSort();

    return 0;
}
