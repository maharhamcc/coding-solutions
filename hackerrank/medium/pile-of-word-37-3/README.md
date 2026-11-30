# Pile of Word

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

 **Pile of Word**  is a word formed by rearranging the letters of another word, using all the original letters exactly once. In other words, it involves creating a new word by rearranging the characters of a given word. It is possible that after rearranging it looks like the original one.

You will be given two strings and. You need to determine if the strings are  **Pile of Word**  of each other.

 **Input Format** 

- First line will contain, the number of test cases.
- Each line of the test case will contain and separated by a space. The string will contain Enlish small alphabets only.

 **Constraints** 

-
-. Here || means the length of string.

 **Output Format** 

- Ouptut if the strings are Pile of Word to each other, otherwise.

 **Sample Input 0** 

```
4
eat tea
madam madam
ball all
ant tan

```

 **Sample Output 0** 

```
YES
YES
NO
YES

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T18:19:05.012Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2;
    int t;
    cin>>t;
    while(t--)
    {
        int frq1[26]={0};
        int frq2[26]={0};
        cin>>s1>>s2;
        if(s1.size()!=s2.size())
        {
            cout<<"NO"<<endl;
        }
        else
        {
            for(int i=0;i<s1.size();i++)
            {
                frq1[s1[i]-'a']++;
                frq2[s2[i]-'a']++;
            }
            bool flag=true;
            for(int i=0;i<26;i++)
            {
                if(frq1[i]!=frq2[i])
                {
                    flag=false;
                    break;
                }
            }
            cout<<(flag? "YES":"NO")<<endl;
        }
    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/pile-of-word-37-3/problem)