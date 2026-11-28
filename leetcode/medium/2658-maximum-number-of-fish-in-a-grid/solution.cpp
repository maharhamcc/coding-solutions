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