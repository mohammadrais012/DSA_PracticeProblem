class Solution {
public:
    int n,m;
    int dp[301][301];
    int solve(int i,int j, vector<vector<char>>& mat,int &maxi){
        if(i>=n || j>=m){
            return 0;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        int left= solve(i,j+1,mat,maxi);
        int down=solve(i+1,j,mat,maxi);
        int dia=solve(i+1,j+1,mat, maxi);

        if(mat[i][j]=='1'){
            dp[i][j]=1+min(left,min(down,dia));
            maxi=max(maxi,dp[i][j]*dp[i][j]);
            return dp[i][j];
        }
        else{
            return dp[i][j]=0;
        }

    }
    int maximalSquare(vector<vector<char>>& mat) {
        n= mat.size();
        m=mat[0].size();
        memset(dp,-1,sizeof(dp));
        int maxi=0;
        solve(0,0,mat,maxi);
        return maxi;
    }
};