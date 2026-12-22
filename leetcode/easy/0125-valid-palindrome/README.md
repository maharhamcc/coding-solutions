# Valid Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A phrase is a **palindrome** if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string `s`, return `true` *if it is a **palindrome**, or* `false` *otherwise*.

 

Original
C++
 **Example 1:** 

```
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.

```

 **Example 2:** 

```
Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.

```

 **Example 3:** 

```
Input: s = " "
Output: true
Explanation: s is an empty string "" after removing non-alphanumeric characters.
Since an empty string reads the same forward and backward, it is a palindrome.

```

 

 **Constraints:** 

- `1 <= s.length <= 2 * 105`
- `s` consists only of printable ASCII characters.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 44.24%)  
**Memory:** 10.2 MB (beats 23.83%)  
**Submitted:** 2026-12-22T16:59:23.485Z  

```cpp
#include<bits/stdc++.h>
class Solution {
public:
    bool isPalindrome(string s) {
        string str;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            str+=s[i]+32;
            else if((s[i]>='a' && s[i]<='z' )|| (s[i]>='0' && s[i]<='9'))
            str+=s[i];
        }
        bool ans=true;
        for(int i=0,j=str.size()-1;i<j;i++,j--)
        {
            if(str[i]!=str[j])
            {
                ans=false;
                break;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-palindrome/)