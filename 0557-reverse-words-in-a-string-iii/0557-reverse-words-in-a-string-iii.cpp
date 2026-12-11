class Solution {
public:
    string reverseWords(string s) {
        int i=0;
        int n = s.size();
        string ans="";
        while(i<n){
            while(i<n && s[i]==' '){
                ans+=" ";
                i++;
            }
            string word="";
            while(i<n && s[i]!=' '){
                word+=s[i];
                i++;
            }
            reverse(begin(word),end(word));
            ans+=word;
        }

        return ans;
    }
};