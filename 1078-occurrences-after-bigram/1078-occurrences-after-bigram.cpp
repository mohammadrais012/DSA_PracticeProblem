class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        int n = text.size();

        stringstream ss1(text);
        string word;
        vector<string> ans;
        while(ss1>> word){
            ans.push_back(word);
        }
        vector<string> result;
        for(int i=0; i+2<ans.size(); i++){
            if(ans[i]==first && ans[i+1]==second){
                result.push_back(ans[i+2]);
            }
        }

        return result;
    }
};