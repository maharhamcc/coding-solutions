#include<bits/stdc++.h>
using namespace std;
int n,m;
int ki,kj,qi,qj;
bool vis[100][100];
int level[100][100];
vector<pair<int,int>>movement={{-1,-2},{1,-2},{-2,-1},{2,-1},{-2,1},{2,1},{-1,2},{1,2}};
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
    level[si][sj]=0;

    while(!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();

        int par_i=par.first;
        int par_j=par.second;

        for(int i=0;i<8;i++)
        {
            int ci=par_i+movement[i].first;
            int cj=par_j+movement[i].second;

            if(is_valid(ci,cj) && !vis[ci][cj])
            {
                q.push({ci,cj});
                vis[ci][cj]=true;
                level[ci][cj]=level[par_i][par_j]+1;
            }
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        cin>>ki>>kj>>qi>>qj;
        memset(vis,false,sizeof(vis));
        memset(level,-1,sizeof(level));
        bfs(ki,kj);
        cout<<level[qi][qj]<<endl;
    }
    return 0;
}
