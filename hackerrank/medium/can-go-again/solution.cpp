#include<bits/stdc++.h>
using namespace std;
class Edge
{
    public:
    int a,b;
    long long int c;
    Edge(int a,int b,long long int c)
    {
        this->a=a;
        this->b=b;
        this->c=c;
    }
};
vector<Edge>edge_list;
long long int dis[1001];
int n,e;
bool cycle=false;

void bellman_ford()
{
    for(int i=1;i<n;i++)
    {
        for(auto ed:edge_list)
        {
            int a,b;
            long long int c;
            a=ed.a;
            b=ed.b;
            c=ed.c;
            if(dis[a]!=LLONG_MAX && dis[a]+c<dis[b])
                dis[b]=dis[a]+c;
        }
    }
    for(auto ed:edge_list) 
    {
        int a,b;
        long long int c;
        a=ed.a;
        b=ed.b;
        c=ed.c;
        if(dis[a]!=LLONG_MAX && dis[a]+c<dis[b])
            cycle=true;
    }
}

int main()
{
    cin>>n>>e;
    while(e--)   
    {
        int a,b;
        long long int c;
        cin>>a>>b>>c;
        edge_list.push_back(Edge(a,b,c));
    }
    for(int i=1;i<=n;i++)
        dis[i]=LLONG_MAX;
    int src;
    cin>>src;
    int t;
    cin>>t;
    dis[src]=0;
    bellman_ford();

    if(cycle)
    cout<<"Negative Cycle Detected"<<endl;
    else
    {
        while(t--)
        {
            int dst;
            cin>>dst;
            if(dis[dst]==LLONG_MAX)
                cout<<"Not Possible"<<endl;
            else
                cout<<dis[dst]<<endl;
        }
    }
    return 0;
}
