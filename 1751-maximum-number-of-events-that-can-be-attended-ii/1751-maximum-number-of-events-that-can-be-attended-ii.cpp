class Solution {
public:
    int n ;
    int solve(int i,vector<vector<int>>& events,int k,int take, vector<vector<int>> &dp){
        if(i>= n || take==k){
            return 0;
        }
        if(dp[i][take]!=-1) return dp[i][take];
        int skip = solve(i+1,events,k,take,dp);
       int pick = 0;
        int lo = i + 1, hi = n - 1;
        int j = n;
        while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
     if (events[mid][0] > events[i][1]) {
        j = mid;
        hi = mid - 1;
    } else {
        lo = mid + 1;
    }
}
pick = events[i][2] + solve(j, events, k, take + 1, dp);
      

        return dp[i][take]=max(skip,pick);

    }
    int maxValue(vector<vector<int>>& events, int k) {
        sort(begin(events),end(events));

        
        n = events.size();
        vector<vector<int>> dp(n+1,vector<int>(k+1,-1));
        return solve(0,events,k,0,dp);


    }
};