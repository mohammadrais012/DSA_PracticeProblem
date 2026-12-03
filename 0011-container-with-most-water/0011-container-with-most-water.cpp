class Solution {
public:
    int maxArea(vector<int>& nums) {
        int n=nums.size();
        int left=0, right=n-1;
        int max_water=0;
        int k=n-1;
        while(left!=right){
            int curr_max=0;
            if(nums[left]<nums[right]){
                curr_max=nums[left]*k;
                left++;
            }
            else{
                curr_max=nums[right]*k;
                right--;
            }
            k--;
            max_water=max(max_water,curr_max);
        }
        return max_water;
    }
};