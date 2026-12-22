class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);

        for(int i=0; i<s.size(); i++){
            freq[s[i]-'a']++;
        }
        int dis=0;
        for(int x: freq){
            if(x>0) dis++;
        }
        sort(freq.begin(),freq.end());

        int res=0;
        for(int i=0; i<26 && dis>k ; i++){
            res+=freq[i];
            if(freq[i]>0)
            dis--;
        }

       return res;
    }
};