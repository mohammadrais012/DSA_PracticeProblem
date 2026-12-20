class Solution {
public:
    const int MOD = 1000000007;
    vector<int> prevSmallerElementIndices( vector<int>& arr) {
    int n = arr.size();
    vector<int> pse(n, -1); 
    stack<int> st;          

    for (int i = 0; i < n; ++i) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }
        if (!st.empty()) {
            pse[i] = st.top();
        }
        st.push(i);
    }
    return pse;
}
    vector<int> nextSmallerElementIndices( vector<int>& arr) {
    int n = arr.size();
    vector<int> nse(n, n); 
    stack<int> st;         

    for (int i = n - 1; i >= 0; --i) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }
        if (!st.empty()) {
            nse[i] = st.top();
        }
        st.push(i);
    }
    return nse;
}
    int sumSubarrayMins(vector<int>& nums) {
        int n = nums.size();
        long long result=0;

        vector<int>nse=nextSmallerElementIndices(nums);
        vector<int>pse=prevSmallerElementIndices(nums);

        for(int i=0; i<n; i++){
            int left=i-pse[i];
            int right=nse[i]-i;

            result+= 1LL *left*right *nums[i];
            result%=MOD;
        }

        return result;
    }
};