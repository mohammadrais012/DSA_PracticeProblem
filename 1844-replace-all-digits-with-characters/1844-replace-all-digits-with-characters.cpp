class Solution {
public:
    
    string replaceDigits(string s) {
        int n = s.size();

        for(int i =1; i<n; i++){
            if(!isalpha(s[i])){
                int val = s[i]-'0';
                s[i]=s[i-1]+val;
            }
        }

        return s;
    }
};