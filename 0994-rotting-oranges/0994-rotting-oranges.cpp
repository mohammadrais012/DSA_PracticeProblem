class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int fresh=0;
        queue<pair<int,int>> q;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        int dr[]={-1,0,1,0};
        int dc[]={0,-1,0,1};
        int times=0;
        while(!q.empty() && fresh){
            int sz= q.size();
            while(sz--){
                auto [r,c] = q.front();
                q.pop();

                for(int i=0; i<4; i++){
                    int nr = r+dr[i];
                    int nc = c+dc[i];

                    if(nr>=0 && nc>=0 && nr<n && nc<m && grid[nr][nc]==1){
                        fresh--;
                        q.push({nr,nc});
                        grid[nr][nc]=2;
                    }
                }

            }
            times++;
        }

        if(fresh>0) return -1;

        return times;
    }
};