# Water

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

You are given an array representing the heights of vertical lines positioned at equally spaced intervals along a two-dimensional plane. The -th line's height is represented by the integer where and the height will be  **unique**.

You need to find the two lines, such that together with the x-axis forms a container that can hold the most water in term of height.

 **Note** : Print the left index first, then the right index.

 **Input Format** 

- First line will contain, the number of test cases.
- First line of each test case will contain.
- Second line of each test case will contain the array.

 **Constraints** 

-
-
-

 **Output Format** 

- Ouptut two integers, the index of those two lines that can contain the most water in term of height.

 **Sample Input 0** 

```
2
9
1 8 3 4 0 7 6 5 2
5
5 2 1 6 3

```

 **Sample Output 0** 

```
1 5
0 3

```

 **Explanation 0** 

```
In the first test case, you can choose index 1 and 5 that can hold the most water in height which is 7.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T05:52:38.612Z  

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
        int arr[n];
        int sorted_arr[n];
        int mx1=0,mx2=0;
        int ans_i=-1,ans_j=-1;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            sorted_arr[i]=arr[i];
        }
        sort(sorted_arr,sorted_arr+n,greater<int>());
        for(int i=0;i<n;i++)
        {
            if(arr[i]==sorted_arr[0])
            {
                if(ans_i==-1)
                ans_i=i;
                else
                ans_j=i;
            }
            else if(arr[i]==sorted_arr[1])
            {
                if(ans_i==-1)
                ans_i=i;
                else
                ans_j=i;
            }
        }
        cout<<min({ans_i,ans_j})<<" "<<max({ans_i,ans_j})<<endl;

    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/water-4-1/problem)