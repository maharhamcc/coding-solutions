# Tetranacci Number I

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

The  **Tetranacci sequence**  is an extension of the well-known Fibonacci sequence, incorporating four previous terms instead of two.

The Tetranacci sequence  ***Tn** * is defined as follows:

- T0 = 0, T1 = 1, T2 = 1,T3 = 2
- For, Tn = Tn-1 + Tn-2 + Tn-3 + Tn-4

Given an integer 𝑛, return the value of  ***Tn** *

 **Note**  : You must solve this problem using  **Recursion. (Top Down)** 

 **Input Format** 

A single integer n representing the position in the Tetranacci sequence.

 **Constraints** 

-
- The result is guaranteed to fit within a 32-bit integer (231-1)

 **Output Format** 

Print a single integer, the value of  ***Tn** *

 **Sample Input 0** 

```
4

```

 **Sample Output 0** 

```
4

```

 **Explanation 0** 

 **Sample Input 1** 

```
5

```

 **Sample Output 1** 

```
8

```

 **Explanation 1**

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T14:51:06.288Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int dp[31];
int tetranacci(int n)
{
    if(n==0)
        return 0;
    if(n==1 || n==2)
        return 1;
    if(n==3)
        return 2;
    if(dp[n]!=-1)
        return dp[n];
    dp[n]=tetranacci(n-1)+tetranacci(n-2)+tetranacci(n-3)+tetranacci(n-4);
    return dp[n];
}
int main()
{
    int n;
    cin>>n;
    memset(dp,-1,sizeof(dp));
    cout<<tetranacci(n);
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/tetranacci-number-a-easy-version/problem)