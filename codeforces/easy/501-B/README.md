# Misha and Changing Handles

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1100-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20285%20(Div.%202)-orange)

## Problem

B. Misha and Changing Handles
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Misha hacked the Codeforces site. Then he decided to let all the users change their handles. A user can now change his handle any number of times. But each new handle must not be equal to any handle that is already used or that was used at some point.

Misha has a list of handle change requests. After completing the requests he wants to understand the relation between the original and the new handles of the users. Help him to do that.

Input

The first line contains integer *q* (1 ≤  *q*  ≤ 1000), the number of handle change requests.

Next *q* lines contain the descriptions of the requests, one per line.

Each query consists of two non-empty strings *old* and *new*, separated by a space. The strings consist of lowercase and uppercase Latin letters and digits. Strings *old* and *new* are distinct. The lengths of the strings do not exceed 20.

The requests are given chronologically. In other words, by the moment of a query there is a single person with handle *old*, and handle *new* is not used and has not been used by anyone.

Output

In the first line output the integer *n* — the number of users that changed their handles at least once.

In the next *n* lines print the mapping between the old and the new handles of the users. Each of them must contain two strings, *old* and *new*, separated by a space, meaning that before the user had handle *old*, and after all the requests are completed, his handle is *new*. You may output lines in any order.

Each user who changes the handle must occur exactly once in this description.

Examples
input
```
5
Misha ILoveCodeforces
Vasya Petrov
Petrov VasyaPetrov123
ILoveCodeforces MikeMirzayanov
Petya Ivanov

```
output
```
3
Petya Ivanov
Misha MikeMirzayanov
Vasya VasyaPetrov123

```

## Solution

**Language:** C++  
**Runtime:** 109 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-28T17:32:12.549Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    map<string,bool>frq;
    map<string,string>m;
    vector<string>od(n),nw(n);
    for(int i=0;i<n;i++)
    {
        cin>>od[i]>>nw[i];
        bool flag=false;
        for(auto it:m)
        {
            if(it.second==od[i])
            {
                m[it.first]=nw[i];
                flag=true;                 
            }
        }
        if(!flag)
            m[od[i]]=nw[i];
    }

    cout<<m.size()<<endl;
    for(auto it:m)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)