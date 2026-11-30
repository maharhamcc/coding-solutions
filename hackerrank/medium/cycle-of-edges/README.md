# Cycle of Edges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given an undirected graph where there will be nodes and edges. You need to tell the number of edges that can create a cycle in the graph.

 **Note** : Duplicate edges as input can not be possible. The value of nodes are from to.

 **Input Format** 

- First line will contain and.
- Next lines will contain and which means there is a edge between and.

 **Constraints** 

-
-
-

 **Output Format** 

- Output the number of edges that can create a cycle.

 **Sample Input 0** 

```
5 7
1 2
2 3
3 4
4 5
4 1
2 4
5 3

```

 **Sample Output 0** 

```
3

```

 **Sample Input 1** 

```
3 3
1 2
2 3
1 3

```

 **Sample Output 1** 

```
1

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T04:56:02.127Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int par[100001];
int group_size[100001];
int find(int node)
{
    if(par[node]==-1)
        return node;
    int leader=find(par[node]);
    par[node]=leader;
    return leader;
}
void dsu_union(int node1,int node2)
{
    int leader1=find(node1);
    int leader2=find(node2);

    if(group_size[leader1]>=group_size[leader2])
    {
        par[leader2]=leader1;
        group_size[leader1] += group_size[leader2];
    }
    else
    {
        par[leader1]=leader2;
        group_size[leader2] += group_size[leader1];

    }
}
int main()
{
    memset(par,-1,sizeof(par));
    memset(group_size,1,sizeof(group_size));

    int n,e;
    cin>>n>>e;
    int count=0;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        int leaderA=find(a);
        int leaderB=find(b);
        if(leaderA==leaderB)
            count++;
        else
            dsu_union(a,b);
    }

    cout<<count;
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/cycle-of-edges/problem)