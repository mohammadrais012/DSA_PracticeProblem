class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int n1  = target.size();
        vector<int> ans;
        int k=0;
        vector<string> result;
        for(int i=1; i<=n; i++){
            ans.push_back(i);
            result.push_back("Push");
            if(target[k]==i){
                k++;
                if(k==n1) break;
                continue;
            }
            if(target[k]!=i){
                ans.pop_back();
                result.push_back("Pop");
            }
           
        }

        return result;
    }
};