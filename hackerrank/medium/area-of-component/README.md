# Area of Component

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given a 2D matrix of size which will contain only dot(.) and minus(-) where dot(.) means you can go in that cell and minus(-) means you can't.

You can move in only 4 directions (Up, Down, Left and Right).

The area of a component is the number of dots(.) in that component that can be accessible. You need to tell the minimum area of all available components.

 **Note** : If there are no components, print -1.

 **Input Format** 

- First line will contain and.
- Next you will be given the 2D matrix.

 **Constraints** 

-

 **Output Format** 

- Output the minimum area.

 **Sample Input 0** 

```
6 5
..-..
..-..
-----
.-...
.----
.....

```

 **Sample Output 0** 

```
3

```

 **Sample Input 1** 

```
3 3
---
---
---

```

 **Sample Output 1** 

```
-1

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T10:15:20.642Z  

```cpp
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

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/area-of-component/problem)