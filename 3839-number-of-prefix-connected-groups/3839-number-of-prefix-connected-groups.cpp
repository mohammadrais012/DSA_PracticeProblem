class Solution {
public:
    int prefixConnected(vector<string>& words, int k) {
        unordered_map<string , int> mp;

        for(string s: words){
            if(s.size()<k) continue;
            else{
                string temp = s.substr(0,k);
                mp[temp]++;
            }
        }
        int ans=0;
        for(auto it: mp){
            if(it.second>=2) ans++;

        }

        return ans;
    }
};