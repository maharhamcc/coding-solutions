# Knight Moves

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given a chessboard of size. You can move anywhere in the chessboard freely. You will be given two cells - the knight's cell (and), and the queen's cell (and). You need to tell the minimum number of steps for the knight to attack the queen if the queen doesn't move.

A knight move in 8 directions. The directions are given below: 

 **Input Format** 

- First line will contain, the number of test cases.
- First line of each test case will contain and.
- Second line of each test case will contain and.
- Third line of each test case will contain and.

 **Constraints** 

-
-
-
-

 **Output Format** 

- Output the minimum number of steps for the knight to reach the queen. If you can't reach to queen, print.

 **Sample Input 0** 

```
4
8 8
0 0
7 7
5 6
0 1
0 1
4 4
0 0
0 1
2 2
0 0
0 1

```

 **Sample Output 0** 

```
6
0
3
-1

```

 **Explanation 0** 

```
For the first test case, one of the possible answer could be this way:

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T10:48:54.462Z  

```cpp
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

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/knight-moves-2/problem)