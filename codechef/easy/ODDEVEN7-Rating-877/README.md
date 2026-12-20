# ODDEVEN7 - Rating 877

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Odd Even

An array $B$ is called good if the parity of the elements keep alternating, i.e. odd, even, odd,.... or even, odd, even,...

You are given an array $A$ containing $N$ integers, and you can do the following action:

- Choose some subset of elements of $A$, and then rearrange that subset to form a good array.

Find the maximum size of subset you can choose which can be rearranged to a good array.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input.
- The first line contains $N$.
- The second line contains $N$ integers - $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line the maximum size of a subset.

### Constraints
- $1 \le T \le 100$
- $1 \le N \le 100$
- $1 \le A_i \le 100$
### Sample 1:
Input
Output
```
2
5
1 3 7 4 5
4
1 1 2 4

```
```
3
4
```
### Explanation:

 **Test Case 1:** We can choose the subset $\{1, 4, 5\}$. There is no need to reorder it, as it is already alternating.

 **Test Case 2:** We can choose the subset $\{1, 1, 2, 4\}$ and reorder to get $[1, 2, 1, 4]$ which is alternating parity.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T13:11:44.833Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int arr[n];
        int even=0,odd=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0) even++;
            else    odd++;
        }
        int mn=min(odd,even);
        int mx=max(odd,even);
        if(mn==0 || n==1)
            cout<<"1"<<endl;
        else if(odd==even)
            cout<<n<<endl;
        else if(mn+1<=mx)
            cout<<2*mn+1<<endl;
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ODDEVEN7)