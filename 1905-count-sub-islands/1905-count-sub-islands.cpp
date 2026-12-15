class Solution {
public:
int n , m;
    int  bfs(int sr,int sc,vector<vector<int>>& grid2,vector<vector<int>>& grid1,vector<vector<int>>&vis){
        queue<pair<int,int>> q;
        vis[sr][sc]=1;
        q.push({sr,sc});
        int flag=1;
        if(grid1[sr][sc]==0){
                flag=0;
            }
        int dx[]={-1,0,1,0};
        int dy[]={0,-1,0,1};

        while(!q.empty()){
            auto [r,c]=q.front();
            q.pop();

            for(int i=0; i<4; i++){
                int nr=r+dx[i];
                int nc=c+dy[i];

                if(nr>=0 && nc>=0 && nr<n && nc<m && grid2[nr][nc] && !vis[nr][nc]){
                    q.push({nr,nc});
                    vis[nr][nc]=1;

                    if(grid1[nr][nc]==0){
                        flag=0;
                    }
                }
            }


        }

        return flag;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        n = grid2.size();
        m = grid2[0].size();

        vector<vector<int>> vis(n,vector<int>(m,0));
        int count=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid2[i][j]==1 && !vis[i][j]){
                    count+=bfs(i,j,grid2,grid1,vis);
                }
            }
        }

        return count;
    }
};