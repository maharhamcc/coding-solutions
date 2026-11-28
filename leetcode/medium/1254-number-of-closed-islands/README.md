# Number of Closed Islands

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a 2D `grid` consists of `0s` (land) and `1s` (water).  An  *island*  is a maximal 4-directionally connected group of `0s` and a  *closed island*  is an island  **totally**  (all left, top, right, bottom) surrounded by `1s.`

Return the number of  *closed islands*.

 

Original
C++
 **Example 1:** 

 **Input:**  grid = [[1,1,1,1,1,1,1,0],[1,0,0,0,0,1,1,0],[1,0,1,0,1,1,1,0],[1,0,0,0,0,1,0,1],[1,1,1,1,1,1,1,0]]

 **Output:**  2

 **Explanation:** 

- The grid contains four islands of 0s.
- The island spanning rows 1 to 3 and columns 1 to 4 is surrounded entirely by 1s. It also encloses the water cell at row 2, column 2. It is therefore closed.
- The single 0 at row 3, column 6 has 1s on all four sides, so it is also closed.
- The two remaining islands both lie in column 7, which is on the border of the grid, so neither of them is closed.
- Two islands are closed, shown in gray, so the answer is 2.

 **Example 2:** 

 **Input:**  grid = [[0,0,1,0,0],[0,1,0,1,0],[0,1,1,1,0]]

 **Output:**  1

 **Explanation:** 

- The grid contains three islands of 0s.
- The single 0 at row 1, column 2 has 1s above it, below it, to its left and to its right, so it is closed. It is shown in gray.
- The island formed by rows 0 to 2 of column 0 together with row 0, column 1 lies on the border, so it is not closed.
- The island formed by rows 0 to 2 of column 4 together with row 0, column 3 also lies on the border, so it is not closed.
- One island is closed, so the answer is 1.

 **Example 3:** 

 **Input:**  grid = [[1,1,1,1,1,1,1],[1,0,0,0,0,0,1],[1,0,1,1,1,0,1],[1,0,1,0,1,0,1],[1,0,1,1,1,0,1],[1,0,0,0,0,0,1],[1,1,1,1,1,1,1]]

 **Output:**  2

 **Explanation:** 

- The grid contains two islands of 0s, one nested inside the other.
- The outer island is the ring of 0s occupying rows 1 to 5 and columns 1 to 5. It is enclosed by the outer border of 1s, so it is closed.
- The inner island is the single 0 at row 3, column 3. It is enclosed by the inner ring of 1s, so it is also closed.
- Both islands are closed, so the answer is 2.

 

 **Constraints:** 

- 1 <= grid.length, grid[0].length <= 100
- 0 <= grid[i][j] <=1

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 47.21%)  
**Memory:** 17.5 MB (beats 20.91%)  
**Submitted:** 2026-11-28T13:47:53.373Z  

```cpp
class Solution {
public:
    int m,n;
    bool vis[500][500];
    int closed_islands;
    vector<pair<int,int>>movement={{0,1},{0,-1},{1,0},{-1,0}};
    bool flag;
    bool is_valid(int ci,int cj)
    {
        if(ci>=m || ci<0 || cj>=n || cj<0)
            return false;
        return true;
    }

    void bfs(int si,int sj,vector<vector<int>>& grid)
    {
        queue<pair<int,int>>q;
        q.push({si,sj});
        vis[si][sj]=true;
        while(!q.empty())
        {
            pair<int,int>par=q.front();
            q.pop();

            int par_i=par.first;
            int par_j=par.second;

            for(int i=0;i<4;i++)
            {
                int ci=par_i+movement[i].first;
                int cj=par_j+movement[i].second;

                if(!is_valid(ci,cj))
                    flag=false;
                
                if(is_valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]==0)
                {
                    q.push({ci,cj});
                    vis[ci][cj]=true;
                }
            }
        }
        
    }
    int closedIsland(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        closed_islands=0;
        memset(vis,false,sizeof(vis));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && grid[i][j]==0)    //ei problem a 0 holo land tai
                {
                    flag=true;
                    bfs(i,j,grid);
                    if(flag==true)            // flag true thaka mane closed island ache 
                    closed_islands++;
                }
            }
        }
        return closed_islands;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-closed-islands/)