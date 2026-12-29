# Word Game

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20817%20(Div.%204)-orange)

## Problem

C. Word Game
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Three guys play a game: first, each person writes down $n$ distinct words of length $3$. Then, they total up the number of points as follows:

- if a word was written by one person — that person gets 3 points,
- if a word was written by two people — each of the two gets 1 point,
- if a word was written by all — nobody gets any points.
In the end, how many points does each player have?
Input

The input consists of multiple test cases. The first line contains an integer $t$ ($1 \leq t \leq 100$) — the number of test cases. The description of the test cases follows.

The first line of each test case contains an integer $n$ ($1 \leq n \leq 1000$) — the number of words written by each person.

The following three lines each contain $n$ distinct strings — the words written by each person. Each string consists of $3$ lowercase English characters.

Output

For each test case, output three space-separated integers — the number of points each of the three guys earned. You should output the answers in the same order as the input; the $i$-th integer should be the number of points earned by the $i$-th guy.

Example
input
```
3
1
abc
def
abc
3
orz for qaq
qaq orz for
cod for ces
5
iat roc hem ica lly
bac ter iol ogi sts
bac roc lly iol iat
```
output
```
1 3 1 
2 2 6 
9 11 5 

```
Note

In the first test case:

- The word $\texttt{abc}$ was written by the first and third guys — they each get $1$ point.
- The word $\texttt{def}$ was written by the second guy only — he gets $3$ points.

## Solution

**Language:** C++  
**Runtime:** 296 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-29T13:07:08.750Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        map<string,int>frq;
        vector<string>v(n*3);
        for(int i=0;i<n*3;i++)
        {
            cin>>v[i];
            frq[v[i]]++;
        }
        int person_1=0,person_2=0,person_3=0;
        for(int i=0;i<n;i++)
        {
            if(frq[v[i]]==1)
                person_1+=3;
            else if(frq[v[i]]==2)
                person_1+=1;
        }
        for(int i=n;i<n*2;i++)
        {
            if(frq[v[i]]==1)
                person_2+=3;
            else if(frq[v[i]]==2)
                person_2+=1;
        }
        for(int i=n*2;i<n*3;i++)
        {
            if(frq[v[i]]==1)
                person_3+=3;
            else if(frq[v[i]]==2)
                person_3+=1;
        }
        cout<<person_1<<" "<<person_2<<" "<<person_3<<endl;
    }
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)