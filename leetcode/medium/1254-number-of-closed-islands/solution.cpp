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