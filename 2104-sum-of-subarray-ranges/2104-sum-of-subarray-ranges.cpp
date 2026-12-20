class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long result=0;
        for(int i=0; i<n; i++){
            long long largest=nums[i],smallest=nums[i];
            for(int j=i; j<n; j++){
                if(largest<nums[j]) largest=nums[j];
                if(smallest>nums[j]) smallest=nums[j];

                result+=largest-smallest;
            }
        }

        return result;
    }
};