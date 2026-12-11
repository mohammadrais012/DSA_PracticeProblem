class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        unordered_set<int> s1;

        for(int x : nums){
            s1.insert(x);
        }
        int maxLen=0;

        for(int x: s1){
            if(s1.find(x-1)==s1.end()){
                int curr=x;
                int len=1;

                while(s1.find(curr+1)!=s1.end()){
                    curr+=1;
                    len++;
                }
                maxLen=max(maxLen,len);
            }
        }

        return maxLen;
    }
};