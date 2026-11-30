# Shortest Distance

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You'll be given a graph of nodes and edges. For each edge, you'll be given, and which means there is an edge from to only and which will cost.

Also, you'll be given queries, for each query you'll be given and, where is the source and is the destination. You need to print the minimum cost from to for each query. If there is no connection between and, print.

 **Note:**  There can be multiple edges from one node to another. Make sure you handle this one.

 **Input Format** 

- First line will contain and.
- Next lines will contain, and.
- After that you'll get.
- Next queries will contain and.

 **Constraints** 

-
-
-
-
-
-

 **Output Format** 

- Output the minimum cost for each query.

 **Sample Input 0** 

```
4 7
1 2 10
2 3 5
3 4 2
4 2 3
3 1 7
2 1 1
1 4 4
6
1 2
4 1
3 1
1 4
2 4
4 2

```

 **Sample Output 0** 

```
7
4
6
4
5
3

```

 **Sample Input 1** 

```
4 4
1 2 4
2 3 4
3 1 2
1 2 10
6
1 2
2 1
1 3
3 1
2 3
3 2

```

 **Sample Output 1** 

```
4
6
8
2
4
6

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T04:51:28.084Z  

```cpp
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

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/shortest-distance-2/problem)