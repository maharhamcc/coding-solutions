#include<bits/stdc++.h>
using namespace std;
int n,e;
long long int adj_mat[101][101];

void floyd_warshell()
{
    for(int k=1;k<=n;k++)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                long long int a=adj_mat[i][k];
                long long int b=adj_mat[k][j];
                long long int c=adj_mat[i][j];
                if(a!=LLONG_MAX && b!=LLONG_MAX && a+b<c)
                    adj_mat[i][j]=a+b;
            }
        }
    }
}

int main()
{
    cin>>n>>e;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==j)
                adj_mat[i][j]=0;
            else
                adj_mat[i][j]=LLONG_MAX;
        }
    }
    while(e--)
    {
        int a,b;
        long long int c;
        cin>>a>>b>>c;
        if(adj_mat[a][b]>c)
        adj_mat[a][b]=c;
    }
    floyd_warshell();
    int q;
    cin>>q;
    while(q--)
    {
        int src,dst;
        cin>>src>>dst;
        if(adj_mat[src][dst]==LLONG_MAX)
        cout<<"-1"<<endl;
        else
        cout<<adj_mat[src][dst]<<endl;
    }
    return 0;
}
