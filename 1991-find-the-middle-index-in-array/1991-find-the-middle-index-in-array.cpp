class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int sum= accumulate(begin(nums),end(nums),0);
        int currSum=0;
        for(int i=0; i<n; i++){
           
            if(i==0 && sum-nums[i]==0){
                return 0;
            }
            if(i==n-1 && currSum==0){
                return i;
            }
            if(currSum==sum-currSum-nums[i]) return i;

            currSum+=nums[i];
        }

        return -1;
    }
};