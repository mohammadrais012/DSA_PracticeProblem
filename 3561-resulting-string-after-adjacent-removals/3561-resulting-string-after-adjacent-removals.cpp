class Solution {
public:
    string resultingString(string s) {
        int n = s.size();

        stack<char> st;
        st.push(s[0]);
        for(int i=1; i<n; i++){
            if(!st.empty()){
                char ch = st.top();
               int diff = abs(static_cast<int>(ch) - static_cast<int>(s[i]));
                if (diff == 1 || diff == 25) {
                    st.pop();
                } else {
                    st.push(s[i]);
                }

             
            }
            else{
                st.push(s[i]);
            }
        }

        string ans="";

        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};