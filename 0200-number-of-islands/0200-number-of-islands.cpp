class Solution {
public:
    void bfs(int sr,int sc, int n,int m,vector<vector<char>>& grid,vector<vector<int>>&vis){
        queue<pair<int,int>> q;
        vis[sr][sc]=1;
        q.push({sr,sc});

        int moves[4][2]={{-1,0},{0,-1},{1,0},{0,1}};

        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();

            for(auto [x,y]:moves){
                int nr= r+x;
                int nc= c+y;

                if(nr>=0 && nc>=0 && nr<n && nc<m && grid[nr][nc]=='1' && !vis[nr][nc]){
                    q.push({nr,nc});
                    vis[nr][nc]=1;
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        int count=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]=='1'&& !vis[i][j]){
                    bfs(i,j,n,m,grid,vis);
                    count++;

                }
            }
        }

        return count;
    }
};