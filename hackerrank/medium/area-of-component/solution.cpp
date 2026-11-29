#include<bits/stdc++.h>
using namespace std;
char adj_mat[1001][1001];
int m,n;
bool vis[1001][1001];
int min_area;
int area;
vector<pair<int,int>>movement={{0,1},{0,-1},{1,0},{-1,0}};
bool flag;
bool is_valid(int ci,int cj)
{
    if(ci>=n || ci<0 || cj>=m || cj<0)
        return false;
    return true;
}

void dfs(int si,int sj)
{
    area++;
    vis[si][sj]=true;
    for(int i=0;i<4;i++)
    {
        int ci,cj;
        ci=si+movement[i].first;
        cj=sj+movement[i].second;
        if(is_valid(ci,cj) && !vis[ci][cj] && adj_mat[ci][cj]=='.')
        {
            dfs(ci,cj);
        }
    }
}
int main()
{
    min_area=INT_MAX;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
            cin>>adj_mat[i][j];
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!vis[i][j] && adj_mat[i][j]=='.')
            {
                area=0;
                dfs(i,j);
                min_area=min({min_area,area});
            }
        }
    }

    if(min_area==INT_MAX)
        cout<<"-1";
    else
        cout<<min_area;

    return 0;
}
