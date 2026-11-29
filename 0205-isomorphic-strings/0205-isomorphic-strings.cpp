class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>mp1;
        unordered_map<char,char>mp2;
        int n1=s.size();
        int n2= t.size();
        if(n1!=n2) return false;

        for(int i=0; i<n1; i++){
            if(mp1.find(s[i])!=mp1.end()){
                if(mp1[s[i]]!=t[i]) return false;
            }
            mp1[s[i]]=t[i];
        }
         for(int i=0; i<n1; i++){
            if(mp2.find(t[i])!=mp2.end()){
                if(mp2[t[i]]!=s[i]) return false;
            }
            mp2[t[i]]=s[i];
        }
        return true;

    }
};