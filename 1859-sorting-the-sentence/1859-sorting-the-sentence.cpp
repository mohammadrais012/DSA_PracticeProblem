class Solution {
public:
    string sortSentence(string s) {
        stringstream ss1(s);
        string word;
        vector<string>ans(10);

        while(ss1>> word){
            int idx=word.back()-'0';
            ans[idx]=word.substr(0,word.size()-1);
        }
        string result="";
        int flag=0;
        for(int i=0; i<10; i++){
            string word=ans[i];
            if(word!=""){
               
                if(flag==1) result+=" ";
                result+=word;
                flag=1;
            }

        }

        return result;
    }
};