# Indian Summer

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*900-blue) ![Contest](https://img.shields.io/badge/Contest-School%20Team%20Contest%202%20(Winter%20Computer%20S-orange)

## Problem

A. Indian Summer
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

Indian summer is such a beautiful time of the year! A girl named Alyona is walking in the forest and picking a bouquet from fallen leaves. Alyona is very choosy — she doesn't take a leaf if it matches the color and the species of the tree of one of the leaves she already has. Find out how many leaves Alyona has picked.

Input

The first line contains an integer *n* (1 ≤  *n*  ≤ 100) — the number of leaves Alyona has found. The next *n* lines contain the leaves' descriptions. Each leaf is characterized by the species of the tree it has fallen from and by the color. The species of the trees and colors are given in names, consisting of no more than 10 lowercase Latin letters. A name can not be an empty string. The species of a tree and the color are given in each line separated by a space.

Output

Output the single number — the number of Alyona's leaves.

Examples
input
```
5
birch yellow
maple red
birch yellow
maple yellow
maple green

```
output
```
4

```
input
```
3
oak yellow
oak yellow
oak yellow

```
output
```
1

```

## Solution

**Language:** C++  
**Runtime:** 92 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-21T16:21:49.356Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    vector<string>v(n);
    map<string,int>frq;
    for(int i=0;i<n;i++)
    {
        getline(cin,v[i]);
        frq[v[i]]++;
    }
    cout<<frq.size();
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)