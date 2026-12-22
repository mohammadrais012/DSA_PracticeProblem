class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;

        for(int i=0; i<n; i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>, vector<pair<int,char>>, greater<pair<int,char>>>pq;
        int sum=0;
        if(mp.size()==k) return 0;
        for(auto it: mp){
            pq.push({it.second,it.first});
            if(pq.size()>k){
                sum+=pq.top().first;
                pq.pop();
            }
        }

        return sum;
    }
};