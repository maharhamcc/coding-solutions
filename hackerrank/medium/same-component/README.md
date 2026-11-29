# Same Component

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given a 2D matrix of size which will contain only dot() and minus() where dot() means you can go in that cell and minus() means you can't.

You can move in only 4 directions (**Up, Down, Left and Right**).

You will be given the indexes of two cells - (,) and (,). You need to tell if these and cells are in the same component or not. Same component means you can go from to.

 **Input Format** 

- First line will contain and.
- Next you will be given the 2D matrix.
- Next line will contain and.
- Last line will contain and.

 **Constraints** 

-
-
-

 **Output Format** 

- Output "YES" if those cell are in the same component, "NO" otherwise.

 **Sample Input 0** 

```
5 4
..-.
---.
..-.
--..
....
0 1
3 2

```

 **Sample Output 0** 

```
NO

```

 **Sample Input 1** 

```
5 4
....
---.
..-.
--..
....
0 1
3 2

```

 **Sample Output 1** 

```
YES

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T10:06:05.906Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
char adj_mat[1001][1001];
int m,n;
bool vis[1001][1001];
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
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
            cin>>adj_mat[i][j];
    }

    int src_i,src_j,dst_i,dst_j;
    cin>>src_i>>src_j>>dst_i>>dst_j;

    dfs(src_i,src_j);
    cout<<(vis[dst_i][dst_j] ? "YES" : "NO");
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/same-component/problem)