class Solution {
public:
    int secondHighest(string s) {

        unordered_set<int> st;

        for (char ch : s) {
            if (isdigit(ch)) {
                st.insert(ch - '0');
            }
        }

        if (st.size() < 2) {
            return -1;
        }

        vector<int> ans(st.begin(), st.end());

        sort(ans.begin(), ans.end(), greater<int>());

        return ans[1];
    }
};