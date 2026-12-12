class Solution {
public:
    void dfs(int sr,int sc, vector<vector<int>> &board, vector<vector<int>> &vis){
        int n = board.size();
        int m = board[0].size();

        vis[sr][sc]=1;
        board[sr][sc]=0;

        int dr[]={-1,0,1,0};
        int dc[]={0,-1,0,1};

        for(int i=0; i<4; i++){
            int nr= dr[i]+sr;
            int nc=dc[i]+sc;

            if(nr>=0 && nc>=0 && nr<n && nc<m && !vis[nr][nc] && board[nr][nc]==1){
                dfs(nr,nc,board,vis);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int> (m,0));

        for(int i=0; i<m; i++){
            if(!vis[0][i] && grid[0][i]==1){
                dfs(0,i,grid,vis);
            }
            if(!vis[n-1][i] && grid[n-1][i]==1){
                dfs(n-1,i,grid,vis);
            }
        }
        for(int i=0; i<n; i++){
            if(!vis[i][0] && grid[i][0]==1){
                dfs(i,0,grid,vis);
            }
            if(!vis[i][m-1] && grid[i][m-1]==1){
                dfs(i,m-1,grid,vis);
            }
        }
        int count=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==1) count++;
            }
        }

        return count;
    }
};