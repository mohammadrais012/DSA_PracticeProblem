class Solution {
public:
    bool isPossible(vector<int>& nums, int k, long long mid) {

        int workers = 1;
        long long currentSum = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (currentSum + nums[i] <= mid) {
                currentSum += nums[i];
            }
            else {
                workers++;
                currentSum = nums[i];
            }
        }

        return workers <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(), nums.end());

        long long high = accumulate(
            nums.begin(), nums.end(), 0LL
        );

        long long ans = high;

        while (low <= high) {

            long long mid = low + (high - low) / 2;

            if (isPossible(nums, k, mid)) {

                ans = mid;
                high = mid - 1;

            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};