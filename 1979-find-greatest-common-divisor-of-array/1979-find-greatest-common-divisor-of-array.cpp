class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mn = nums[0];
        int mx = nums[1];

        for(int x: nums){
            mn=min(mn,x);
            mx=max(mx,x);
        }

        return gcd(mn,mx);
    }
};