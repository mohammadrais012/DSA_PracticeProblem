class Solution {
public:
int n ,m;
    vector<int> bfs(int sr,int sc,vector<vector<int>>& land,vector<vector<int>>& vis){
        queue<pair<int,int>> q;
        q.push({sr,sc});
        vis[sr][sc]=1;
        vector<int>ans={sr,sc};

        int moves[4][2]={{0,-1},{-1,0},{1,0},{0,1}};

        while(!q.empty()){
            auto [r,c] =q.front();
            q.pop();

            for(auto it : moves){
                int nr=r+it[0];
                int nc= c+it[1];

                if(nr>=0 && nc>= 0 && nr<n && nc<m && land[nr][nc]==1 && !vis[nr][nc]){
                    q.push({nr,nc});
                    vis[nr][nc]=1;

                    if(nr>ans[0] || nc> ans[1]){
                        ans[0]=nr;
                        ans[1]=nc;
                    }
                }
            }


        }

        return ans;
        
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
         n = land.size();
         m = land[0].size();

        vector<vector<int>> vis(n,vector<int> (m,0));
        vector<vector<int>> result;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                vector<int> temp;
                if(land[i][j]==1 && !vis[i][j]){
                    temp.push_back(i);
                    temp.push_back(j);
                    vector<int>t1=bfs(i,j,land,vis);
                    temp.push_back(t1[0]);
                    temp.push_back(t1[1]);
                }
                if(temp.size()>0) result.push_back(temp);
            }
        }

        return result;
    }
};