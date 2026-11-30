# Can Go Again?

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given numbers of nodes, numbers of edges in a graph. For each edge you will be given, and which means there is a connection from to only and for which you need to give cost. The value of nodes could be from to.

You will be given a source node. Then you will be given a test case, for each test case you will be given a destination node. You need to tell the minimum cost from source node to destination. If there is no possible path from to then print  **Not Possible**.

 **Note** : If there is a negative weight cycle in the graph, then no answer would be correct. So print one line only - " **Negative Cycle Detected** ".

 **Input Format** 

- First line will contain and.
- Next lines will contain, and.
- Next line will contain source node.
- Next line will contain, the number of test cases.
- For each test case, you will get.

 **Constraints** 

-
-
-
-
-
-

 **Output Format** 

- Output the minimum cost for each test case.

 **Sample Input 0** 

```
5 7
1 2 10
1 3 -2
3 2 1
2 4 7
3 4 -3
4 5 5
2 5 2
1
5
1
2
3
4
5

```

 **Sample Output 0** 

```
0
-1
-2
-5
0

```

 **Sample Input 1** 

```
5 7
1 2 10
1 3 -2
3 2 1
2 4 7
3 4 -3
4 5 5
2 5 2
5
5
1
2
3
4
5

```

 **Sample Output 1** 

```
Not Possible
Not Possible
Not Possible
Not Possible
0

```

 **Sample Input 2** 

```
5 8
1 2 -2
1 3 -10
3 2 1
2 4 7
4 3 -3
4 5 5
2 5 2
4 1 1
1
5
1
2
3
4
5

```

 **Sample Output 2** 

```
Negative Cycle Detected

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T04:17:50.021Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
class Edge
{
    public:
    int a,b;
    long long int c;
    Edge(int a,int b,long long int c)
    {
        this->a=a;
        this->b=b;
        this->c=c;
    }
};
vector<Edge>edge_list;
long long int dis[1001];
int n,e;
bool cycle=false;

void bellman_ford()
{
    for(int i=1;i<n;i++)
    {
        for(auto ed:edge_list)
        {
            int a,b;
            long long int c;
            a=ed.a;
            b=ed.b;
            c=ed.c;
            if(dis[a]!=LLONG_MAX && dis[a]+c<dis[b])
                dis[b]=dis[a]+c;
        }
    }
    for(auto ed:edge_list) 
    {
        int a,b;
        long long int c;
        a=ed.a;
        b=ed.b;
        c=ed.c;
        if(dis[a]!=LLONG_MAX && dis[a]+c<dis[b])
            cycle=true;
    }
}

int main()
{
    cin>>n>>e;
    while(e--)   
    {
        int a,b;
        long long int c;
        cin>>a>>b>>c;
        edge_list.push_back(Edge(a,b,c));
    }
    for(int i=1;i<=n;i++)
        dis[i]=LLONG_MAX;
    int src;
    cin>>src;
    int t;
    cin>>t;
    dis[src]=0;
    bellman_ford();

    if(cycle)
    cout<<"Negative Cycle Detected"<<endl;
    else
    {
        while(t--)
        {
            int dst;
            cin>>dst;
            if(dis[dst]==LLONG_MAX)
                cout<<"Not Possible"<<endl;
            else
                cout<<dis[dst]<<endl;
        }
    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/can-go-again/problem)