class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        vector<char> res;
        int count=1;
        char ch = chars[0];
        for(int i=1; i<n; i++){
            if(chars[i-1]==chars[i]) count++;
            else{
                res.push_back(ch);
                if(count>1){
                    for(char ch : to_string(count)){
                        res.push_back(ch);
                    }
                }
               
                count=1;
                ch=chars[i];

            }
        }

        res.push_back(ch);
        if(count>1){
            for(char ch : to_string(count)){
                res.push_back(ch);
            }
        }
        chars=res;
        return res.size();
    }
};