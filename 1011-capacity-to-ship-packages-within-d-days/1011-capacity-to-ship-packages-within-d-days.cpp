class Solution {
public:
    bool isPossible(int mid , vector<int> &nums,int days){
        int n = nums.size();
        int sum=0, count=1;
        for(int i=0; i<n;  i++){
            if(sum+nums[i]<= mid){
                sum+=nums[i];
            }
            else{
                count++;
                sum=nums[i];
            }
        }

        return count<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();

        int maxCapacity= accumulate(begin(weights),end(weights),0);
        int minCapacity= *max_element(begin(weights),end(weights));

        int lo = minCapacity, hi= maxCapacity;
        int ans=hi;
        while(lo<=hi){
            int mid= lo+(hi-lo)/2;

            if(isPossible(mid,weights,days)){
                ans=mid;
                hi=mid-1;
            }
            else {
                lo=mid+1;
            }
        }

        return ans;
    }
};