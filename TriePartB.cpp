
#include<iostream>
using namespace std;

class Node
{
public:
    Node *child[26];
    bool end;

    Node()
    {
        end=false;
        for(int i=0;i<26;i++)
            child[i]=NULL;
    }
};

class Trie
{
    Node *root;

public:
    Trie()
    {
        root=new Node();
    }

    void insert(string s)
    {
        Node *temp=root;

        for(int i=0;i<s.length();i++)
        {
            int index=s[i]-'a';

            if(temp->child[index]==NULL)
                temp->child[index]=new Node();

            temp=temp->child[index];
        }

        temp->end=true;
    }

    bool search(string s)
    {
        Node *temp=root;

        for(int i=0;i<s.length();i++)
        {
            int index=s[i]-'a';

            if(temp->child[index]==NULL)
                return false;

            temp=temp->child[index];
        }

        return temp->end;
    }

    bool prefixSearch(string s)
    {
        Node *temp=root;

        for(int i=0;i<s.length();i++)
        {
            int index=s[i]-'a';

            if(temp->child[index]==NULL)
                return false;

            temp=temp->child[index];
        }

        return true;
    }
};

int main()
{
    Trie t;
    int n;
    string s;

    cout<<"Enter number of words: ";
    cin>>n;

    cout<<"Enter words: ";
    for(int i=0;i<n;i++)
    {
        cin>>s;
        t.insert(s);
    }

    cout<<"Enter word to search: ";
    cin>>s;

    if(t.search(s))
        cout<<"Word Found";
    else
        cout<<"Word Not Found";

    cout<<"\nEnter prefix: ";
    cin>>s;

    if(t.prefixSearch(s))
        cout<<"Prefix Found";
    else
        cout<<"Prefix Not Found";

    return 0;
}
