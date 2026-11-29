# Maze

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

Rezia is trapped in a 2D maze of size, starting at position R, and her goal is to reach the exit marked by D. The maze contains blocks represented by #, and she can only traverse through cells marked with dots (.). As she need to escape as early as possible, we need to determine the path she will follow.

Place an X in each cell representing Rezia's route to exit the maze. If there is no viable path for her to exit, leave the maze unchanged.

Note: Rezia can move in four directions – right, left, up, and down. It is crucial to adhere to the specified order: attempting right first, then left, followed by up, and finally down.

 **Input Format** 

- First line will contain and.
- Next you will be given the 2D matrix.

 **Constraints** 

-

 **Output Format** 

- Output the final maze with marked X indicating the path she will follow.

 **Sample Input 0** 

```
5 6
...D.#
.##..#
....#.
.R#...
.#.##.

```

 **Sample Output 0** 

```
...D.#
.##X.#
.XXX#.
.R#...
.#.##.

```

 **Sample Input 1** 

```
5 6
...D.#
.R...#
....#.
..#...
.#.##.

```

 **Sample Output 1** 

```
...D.#
.RXX.#
....#.
..#...
.#.##.

```

 **Sample Input 2** 

```
5 6
...D.#
.....#
.##.#.
.R#...
.#.##.

```

 **Sample Output 2** 

```
...D.#
XXXX.#
X##.#.
XR#...
.#.##.

```

 **Sample Input 3** 

```
5 6
...D.#
.....#
###.#.
.R#...
.#.##.

```

 **Sample Output 3** 

```
...D.#
.....#
###.#.
.R#...
.#.##.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T12:52:14.924Z  

```cpp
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

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/maze-19/problem)