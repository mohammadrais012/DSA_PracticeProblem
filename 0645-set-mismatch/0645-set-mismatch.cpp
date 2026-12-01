class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> mp;

        for(int ele: nums) mp[ele]++;
        vector<int> ans;
        
        for(auto it:mp) if(it.second==2) ans.push_back(it.first);
        for(int i=1; i<=n; i++){
            if(mp.find(i)==mp.end()) ans.push_back(i);
        }
        return ans;
    }
};