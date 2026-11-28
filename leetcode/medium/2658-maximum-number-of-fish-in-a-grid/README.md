# Maximum Number of Fish in a Grid

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a  **0-indexed**  2D matrix `grid` of size `m x n`, where `(r, c)` represents:

- A land cell if grid[r][c] = 0, or
- A water cell containing grid[r][c] fish, if grid[r][c] > 0.

A fisher can start at any  **water**  cell `(r, c)` and can do the following operations any number of times:

- Catch all the fish at cell (r, c), or
- Move to any adjacent water cell.

Return  *the  **maximum**  number of fish the fisher can catch if he chooses his starting cell optimally, or* `0` if no water cell exists.

An  **adjacent**  cell of the cell `(r, c)`, is one of the cells `(r, c + 1)`, `(r, c - 1)`, `(r + 1, c)` or `(r - 1, c)` if it exists.

 

Original
C++
 **Example 1:** 

```
Input: grid = [[0,2,1,0],[4,0,0,3],[1,0,0,4],[0,3,2,0]]
Output: 7
Explanation: The fisher can start at cell (1,3) and collect 3 fish, then move to cell (2,3) and collect 4 fish.

```

 **Example 2:** 

```
Input: grid = [[1,0,0,0],[0,0,0,0],[0,0,0,0],[0,0,0,1]]
Output: 1
Explanation: The fisher can start at cells (0,0) or (3,3) and collect a single fish. 

```

 

 **Constraints:** 

- m == grid.length
- n == grid[i].length
- 1 <= m, n <= 10
- 0 <= grid[i][j] <= 10

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 93.94%)  
**Memory:** 94.5 MB (beats 69.97%)  
**Submitted:** 2026-11-28T14:01:24.737Z  

```cpp
class Solution {
public:

    int m,n;
    bool vis[10][10];
    int max_fish;
    int fish;
    vector<pair<int,int>>movement={{0,1},{0,-1},{1,0},{-1,0}};
    bool flag;
    bool is_valid(int ci,int cj)
    {
        if(ci>=m || ci<0 || cj>=n || cj<0)
            return false;
        return true;
    }

    void dfs(int si,int sj,vector<vector<int>>& grid)
    {
        fish+=grid[si][sj]; 
        vis[si][sj]=true;
        for(int i=0;i<4;i++)
        {
            int ci,cj;
            ci=si+movement[i].first;
            cj=sj+movement[i].second;
            if(is_valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]!=0)
            {
                dfs(ci,cj,grid);
            }
        }
    }

    int findMaxFish(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        max_fish=0;
        memset(vis,false,sizeof(vis));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && grid[i][j]!=0)    //ei problem a 0 holo land tai , jete hbe water a 
                {
                    fish=0;
                    dfs(i,j,grid);
                    max_fish=max({max_fish,fish});
                }
            }
        }
        return max_fish;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-number-of-fish-in-a-grid/)