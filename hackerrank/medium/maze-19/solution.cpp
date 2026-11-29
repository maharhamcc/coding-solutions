#include<bits/stdc++.h>
using namespace std;
char adj_mat[1001][1001];
int m,n;
bool vis[1001][1001];
vector<pair<int,int>>movement={{0,-1},{0,1},{-1,0},{1,0}};
pair<int,int> parent[1001][1001];
bool is_valid(int ci,int cj)
{
    if(ci>=n || ci<0 || cj>=m || cj<0)
        return false;
    return true;
}

void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    vis[si][sj]=true;

    while(!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();

        int par_i=par.first;
        int par_j=par.second;

        for(int i=0;i<4;i++)
        {
            int ci=par_i+movement[i].first;
            int cj=par_j+movement[i].second;

            if(is_valid(ci,cj) && !vis[ci][cj] && adj_mat[ci][cj]!='#')
            {
                parent[ci][cj]={par_i,par_j};
                vis[ci][cj]=true;
                if(adj_mat[ci][cj]=='D')
                {
                    return;
                }
                if(adj_mat[ci][cj]=='.')
                {
                    q.push({ci,cj});
                }
            }
        }
    }
}
int main()
{
    cin>>n>>m;
    int src_i,src_j,dst_i,dst_j;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>adj_mat[i][j];
            if(adj_mat[i][j]=='R')
            {
                src_i=i;
                src_j=j;
            }
            else if(adj_mat[i][j]=='D')
            {
                dst_i=i;
                dst_j=j;
            }
        }
    }
    memset(parent,-1,sizeof(parent));

    pair<int,int>p{-1,-1};
    bfs(src_i,src_j);
    int c_i=dst_i;
    int c_j=dst_j;
    if(vis[dst_i][dst_j])
    {
        dst_i=parent[c_i][c_j].first;
        dst_j=parent[c_i][c_j].second;
        while(parent[dst_i][dst_j]!=p)
        {
            adj_mat[dst_i][dst_j]='X';
            c_i=dst_i;
            c_j=dst_j;
            dst_i=parent[c_i][c_j].first;
            dst_j=parent[c_i][c_j].second;
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<adj_mat[i][j];
        }
        cout<<endl;
    }

    return 0;
}
