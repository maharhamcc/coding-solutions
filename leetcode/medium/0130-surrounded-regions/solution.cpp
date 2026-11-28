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