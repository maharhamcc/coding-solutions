# Chat Order

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1200-blue) ![Contest](https://img.shields.io/badge/Contest-VK%20Cup%202016%20--%20Qualification%20Round%201-orange)

## Problem

B. Chat Order
 **time limit per test:** 3 seconds
 **memory limit per test:** 256 megabytes

Polycarp is a big lover of killing time in social networks. A page with a chatlist in his favourite network is made so that when a message is sent to some friend, his friend's chat rises to the very top of the page. The relative order of the other chats doesn't change. If there was no chat with this friend before, then a new chat is simply inserted to the top of the list.

Assuming that the chat list is initially empty, given the sequence of Polycaprus' messages make a list of chats after all of his messages are processed. Assume that no friend wrote any message to Polycarpus.

Input

The first line contains integer *n* (1 ≤  *n*  ≤ 200 000) — the number of Polycarpus' messages. Next *n* lines enlist the message recipients in the order in which the messages were sent. The name of each participant is a non-empty sequence of lowercase English letters of length at most 10.

Output

Print all the recipients to who Polycarp talked to in the order of chats with them, from top to bottom.

Examples
input
```
4
alex
ivan
roman
ivan

```
output
```
ivan
roman
alex

```
input
```
8
alina
maria
ekaterina
darya
darya
ekaterina
maria
alina

```
output
```
alina
maria
ekaterina
darya

```
Note

In the first test case Polycarpus first writes to friend by name "alex", and the list looks as follows:

- alex

Then Polycarpus writes to friend by name "ivan" and the list looks as follows:

- ivan
- alex

Polycarpus writes the third message to friend by name "roman" and the list looks as follows:

- roman
- ivan
- alex

Polycarpus writes the fourth message to friend by name "ivan", to who he has already sent a message, so the list of chats changes as follows:

- ivan
- roman
- alex

## Solution

**Language:** C++  
**Runtime:** 703 ms  
**Memory:** 19800 KB  
**Submitted:** 2026-12-25T18:36:02.164Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    map<string,bool>frq;
    stack<string>stc;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        frq[s]=false;
        stc.push(s);
    }
    while(!stc.empty())
    {
        string s=stc.top();
        if(frq[s]==false)
        {
            cout<<stc.top()<<endl;
            frq[s]=true;
        }
        stc.pop();
    }
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)