# Surrounded Regions

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an `m x n` matrix `board` containing  **letters**  `'X'` and `'O'`,  **capture regions**  that are  **surrounded** :

- Connect: A cell is connected to adjacent cells horizontally or vertically.
- Region: To form a region connect every 'O' cell.
- Surround: A region is surrounded if none of the 'O' cells in that region are on the edge of the board. Such regions are completely enclosed by 'X' cells.

To capture a  **surrounded region**, replace all `'O'`s with `'X'`s  **in-place**  within the original board. You do not need to return anything.

 

Original
C++
 **Example 1:** 

 **Input:**  board = [["X","X","X","X"],["X","O","O","X"],["X","X","O","X"],["X","O","X","X"]]

 **Output:**  [["X","X","X","X"],["X","X","X","X"],["X","X","X","X"],["X","O","X","X"]]

 **Explanation:** 

In the above diagram, the bottom region is not captured because it is on the edge of the board and cannot be surrounded.

 **Example 2:** 

 **Input:**  board = [["X"]]

 **Output:**  [["X"]]

 

 **Constraints:** 

- m == board.length
- n == board[i].length
- 1 <= m, n <= 200
- board[i][j] is 'X' or 'O'.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 14.8 MB (beats 28.45%)  
**Submitted:** 2026-11-28T14:34:35.835Z  

```cpp
class Solution {
public:

    int m,n;
    bool vis[200][200];
    vector<pair<int,int>>movement={{0,1},{0,-1},{1,0},{-1,0}};
    bool flag;
    bool is_valid(int ci,int cj)
    {
        if(ci>=m || ci<0 || cj>=n || cj<0)
            return false;
        return true;
    }
    void dfs(int si,int sj,vector<vector<char>>& board)
    {
        vis[si][sj]=true;
        for(int i=0;i<4;i++)
        {
            int ci,cj;
            ci=si+movement[i].first;
            cj=sj+movement[i].second;
            if(is_valid(ci,cj) && !vis[ci][cj] && board[ci][cj]=='O' )
            {
                dfs(ci,cj,board);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        m=board.size();
        n=board[0].size();
        memset(vis,false,sizeof(vis));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && board[i][j]=='O' && (i==0 || i==m-1 || j==0 || j==n-1))   //sudhu birer diker 'O' guloke ber kore , tader visited banabo , karon ader ke pore change kora hbe na 
                {
                    dfs(i,j,board);          
                }
            }
        }
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && board[i][j]=='O')        //majhe thaka unvisited 'O' guloke 'X' banabo
                {
                     board[i][j]='X';
                }
            }
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/surrounded-regions/)