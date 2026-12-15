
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
        adj[v].push_back(u);
    }

    void BFS(int s)
    {
        bool visited[100]={false};
        queue<int> q;

        visited[s]=true;
        q.push(s);

        while(!q.empty())
        {
            int u=q.front();
            q.pop();

            cout<<u<<" ";

            for(int v:adj[u])
            {
                if(!visited[v])
                {
                    visited[v]=true;
                    q.push(v);
                }
            }
        }
    }

    void DFSUtil(int u,bool visited[])
    {
        visited[u]=true;
        cout<<u<<" ";

        for(int v:adj[u])
        {
            if(!visited[v])
                DFSUtil(v,visited);
        }
    }

    void DFS(int s)
    {
        bool visited[100]={false};
        DFSUtil(s,visited);
    }

    bool cycleUtil(int u,int parent,bool visited[])
    {
        visited[u]=true;

        for(int v:adj[u])
        {
            if(!visited[v])
            {
                if(cycleUtil(v,u,visited))
                    return true;
            }
            else if(v!=parent)
                return true;
        }

        return false;
    }

    void components()
    {
        bool visited[100]={false};
        int count=0;

        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                count++;
                DFSUtil(i,visited);
            }
        }

        cout<<"\nConnected Components: "<<count;
    }

    void detectCycle()
    {
        bool visited[100]={false};

        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                if(cycleUtil(i,-1,visited))
                {
                    cout<<"\nCycle Found";
                    return;
                }
            }
        }

        cout<<"\nNo Cycle";
    }
};

int main()
{
    int v,e,u,w,s;

    cout<<"Enter vertices and edges: ";
    cin>>v>>e;

    Graph g(v);

    cout<<"Enter edges: ";
    for(int i=0;i<e;i++)
    {
        cin>>u>>w;
        g.addEdge(u,w);
    }

    cout<<"Enter source vertex: ";
    cin>>s;

    cout<<"BFS: ";
    g.BFS(s);

    cout<<"\nDFS: ";
    g.DFS(s);

    g.components();
    g.detectCycle();

    return 0;
}
