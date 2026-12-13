class Solution {
public:
    string solve(string &s){
        int n = s.size();
        char ch = s[0];
        int count=1;
        string res="";
        for(int i=1; i<n; i++){
            if(s[i]==s[i-1]) count++;
            else{
                for(char ch1: to_string(count)){
                    res+=ch1;
                }
                res+=ch;
                ch=s[i];
                count=1;
            }
        }
        for(char ch1: to_string(count)){
                res+=ch1;
            }
            res+=ch;

        return res;
    }
    string countAndSay(int n) {
        int i=1;
        string s="1";
        while(i!=n){
            s=solve(s);
            i++;
        }

        return s;
    }
};