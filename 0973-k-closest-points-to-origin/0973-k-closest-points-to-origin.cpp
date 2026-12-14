class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        int m = points[0].size();

        priority_queue<pair<int,pair<int,int>>> pq;

        for(auto it : points){
            int dx= it[0]*it[0];
            int dy= it[1]*it[1];
            int val = dx+dy;
           
            pq.push({val,{it[0],it[1]}});

            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<vector<int>> result;
        while(!pq.empty()){
            auto [a,b] = pq.top().second;
            result.push_back({a,b});
            pq.pop();
        }

        return result;
    }
};