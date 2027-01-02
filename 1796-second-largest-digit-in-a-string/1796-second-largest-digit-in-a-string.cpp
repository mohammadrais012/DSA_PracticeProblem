class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int fMax=-1, sMax=-1;
        for(char ch: s){
            if(isdigit(ch)){
            int val = ch-'0';
            if(fMax<val){
                sMax= fMax;
                fMax=val;
            }
            if(fMax>val && sMax<val){
                sMax=val;
            }

            }
        }

        return sMax;
    }
};