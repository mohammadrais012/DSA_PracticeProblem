class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();

        for(int i=0; i<n; i++){
           if(tokens[i]=="+"){
                int b=st.top();
                st.pop();
                int a = st.top();
                st.pop();

                int eval = a+b;
                st.push(eval);
            }
            else if(tokens[i]=="-"){
                int b=st.top();
                st.pop();
                int a = st.top();
                st.pop();

                int eval = a-b;
                st.push(eval);
            }
            else if(tokens[i]=="*"){
                int b=st.top();
                st.pop();
                int a = st.top();
                st.pop();

                int eval = a*b;
                st.push(eval);
            }
            else if(tokens[i]=="/"){
                int b=st.top();
                st.pop();
                int a = st.top();
                st.pop();

                int eval = a/b;
                st.push(eval);
            }

            else{
                int val = stoi(tokens[i]);
                st.push(val);
            }

        }

        return st.top();
    }
};