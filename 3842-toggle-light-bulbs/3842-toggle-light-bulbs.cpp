class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;

        for(int x: bulbs){
            if(mp.find(x)!=mp.end()){
                mp.erase(x);
            }
            else
            mp[x]++;
        }

        vector<int> ans;

        for(auto it: mp){
            ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());

        return ans;
    }
};