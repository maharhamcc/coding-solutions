# Make It

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You will be given a positive integer. You will start from and do some steps (possibly zero).

In each step you can choose one of the following:

- Add with the current value
- Multiply by with the current value

Can you tell if you can reach by using any number of steps you want.

 **Input Format** 

- First line will contain, the number of test cases.
- In each test case you will be given.

 **Constraints** 

-
-

 **Output Format** 

- Print "YES" if you can reach, "NO" otherwise.

 **Sample Input 0** 

```
5
1
3
5
15
16

```

 **Sample Output 0** 

```
YES
NO
YES
NO
YES

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T18:25:23.481Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int N;
int  dp[100001];
int rec(int i)
{
    if(i>N)
        return false;
    if(i==N)
        return true;
    if(dp[i]!=-1)
        return dp[i];
    bool a=false,b=false;
    if(i+3 <= N )
    {
        a=rec(i+3);
    }
    if(i*2 <= N)
    {
        b=rec(i*2);
    }
    dp[i]=a||b;
    return a||b;
    
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>N;
        memset(dp,-1,sizeof(dp));
        cout<<(rec(1)? "YES":"NO" )<<endl;
    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/make-it-2/problem)