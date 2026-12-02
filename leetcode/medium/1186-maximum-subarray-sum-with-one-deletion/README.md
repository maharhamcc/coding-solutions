# Maximum Subarray Sum with One Deletion

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers, return the maximum sum for a  **non-empty**  subarray (contiguous elements) with at most one element deletion. In other words, you want to choose a subarray and optionally delete one element from it so that there is still at least one element left and the sum of the remaining elements is maximum possible.

Note that the subarray needs to be  **non-empty**  after deleting one element.

 

Original
C++
 **Example 1:** 

```
Input: arr = [1,-2,0,3]
Output: 4
Explanation: Because we can choose [1, -2, 0, 3] and drop -2, thus the subarray [1, 0, 3] becomes the maximum value.
```

 **Example 2:** 

```
Input: arr = [1,-2,-2,3]
Output: 3
Explanation: We just choose [3] and it's the maximum sum.

```

 **Example 3:** 

```
Input: arr = [-1,-1,-1,-1]
Output: -1
Explanation: The final subarray needs to be non-empty. You can't choose [-1] and delete -1 from it, then get an empty subarray to make the sum equals to 0.

```

 

 **Constraints:** 

- 1 <= arr.length <= 105
- -104 <= arr[i] <= 104

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 15.22%)  
**Memory:** 28.1 MB (beats 20.80%)  
**Submitted:** 2026-12-02T06:43:43.756Z  

```cpp
#include<bits/stdc++.h>
class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n=arr.size();
        int pre_sum[n];
        pre_sum[0]=arr[0];
        int ans=arr[0];
        for(int i=1;i<n;i++)
        {
            pre_sum[i]=max({pre_sum[i-1]+arr[i],arr[i]});
            ans=max({ans,pre_sum[i]});
        }
        int suf_sum[n];
        suf_sum[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--)
            suf_sum[i]=max({suf_sum[i+1]+arr[i],arr[i]});
        for(int i=1;i<n-1;i++)
            ans=max({ans,pre_sum[i-1]+suf_sum[i+1]});
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-subarray-sum-with-one-deletion/)