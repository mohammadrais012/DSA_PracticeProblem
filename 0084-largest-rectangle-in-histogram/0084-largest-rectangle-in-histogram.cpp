class Solution {
public:
     vector<int>nse(vector<int>&arr,int n ){
        vector<int>nse(n,n);
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                nse[i]=st.top();
            }
            st.push(i);
        }

        return nse;
    }
    vector<int>pse(vector<int>&arr,int n ){
        vector<int>pse(n,-1);
        stack<int> st;
        for(int i=0; i<n; i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                pse[i]=st.top();
            }
            st.push(i);
        }

        return pse;
    }
    int largestRectangleArea(vector<int>& arr) {
        int n = arr.size();

        vector<int>left=pse(arr,n);
        vector<int>right=nse(arr,n);
        int ans=0;
        for(int i=0; i<n; i++){
            int width = right[i]-left[i]-1;
            ans=max(ans,arr[i]*width);
        }

        return ans;

    }
};