class Solution {
public:
    bool pal(string s){
        int n = s.size();

        int lo= 0, hi = n-1;

        while(lo<=hi){
            if(s[lo]!=s[hi]) return false;
            lo++;
            hi--;
        }

        return true;
    }
    bool isPalindrome(string s) {
        string res="";
        for(char ch : s){
            if(isalnum(ch)){
                res+=tolower(ch);
            }
        }

        return pal(res);

    }
};