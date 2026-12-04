
class Solution {
public:

    // Find Previous Smaller Element indices
    vector<int> previousSmaller(vector<int>& heights) {
        int n = heights.size();
        vector<int> pse(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {

            while (!st.empty() &&
                   heights[st.top()] >= heights[i]) {
                st.pop();
            }

            if (!st.empty()) {
                pse[i] = st.top();
            }

            st.push(i);
        }

        return pse;
    }

    // Find Next Smaller Element indices
    vector<int> nextSmaller(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse(n, n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() &&
                   heights[st.top()] >= heights[i]) {
                st.pop();
            }

            if (!st.empty()) {
                nse[i] = st.top();
            }

            st.push(i);
        }

        return nse;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> pse = previousSmaller(heights);
        vector<int> nse = nextSmaller(heights);

        int maxArea = 0;

        for (int i = 0; i < n; i++) {

            int width = nse[i] - pse[i] - 1;

            int area = heights[i] * width;

            maxArea = max(maxArea, area);
        }

        return maxArea;
    }
};
