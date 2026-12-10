class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        sort(begin(strs),end(strs));

        string first=strs[0], last = strs[n-1];
        int minLen = min(first.size(),last.size());

        string ans="";
        for(int i=0; i<minLen ; i++){

            if(first[i]==last[i]) ans+=first[i];

            else return ans;
        }

        return ans;
    }
};