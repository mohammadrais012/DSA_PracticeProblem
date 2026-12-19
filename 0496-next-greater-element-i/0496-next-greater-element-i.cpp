class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();

        stack<int> st;
        unordered_map<int,int>mp;
        for(int i=n-1; i>=0 ; i--){
           while(!st.empty() && st.top()<=nums2[i]){
                st.pop();
           }
            if(st.empty()){
                st.push(nums2[i]);
                mp[nums2[i]]=-1;
            }

            else{
                int val = st.top();
                st.push(nums2[i]);
                mp[nums2[i]]=val;
            }
        
        }
        vector<int> result;
        for(int x : nums1){
            result.push_back(mp[x]);
        }

        return result;
    }
};