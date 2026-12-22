class Solution {
private:
    int largestRectangleArea(vector<int>& heights) {
        int m = heights.size();
        vector<int> prev(m, -1), next(m, m);
        stack<int> st;

        for (int i = 0; i < m; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            prev[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = m - 1; i >= 0; i--) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            next[i] = st.empty() ? m : st.top();
            st.push(i);
        }

        long long best = 0;
        for (int i = 0; i < m; i++) {
            long long width = next[i] - prev[i] - 1;
            best = max(best, heights[i] * width);
        }
        return best;
    }

public:
    int maximalRectangle(vector<vector<char>>& mat) {
        if (mat.empty() || mat[0].empty()) return 0;

        int n = mat.size();
        int m = mat[0].size();
        vector<int> heights(m, 0);
        int maxArea = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                heights[j] = (mat[i][j] == '1') ? heights[j] + 1 : 0;
            }
            maxArea = max(maxArea, largestRectangleArea(heights));
        }

        return maxArea;
    }
};