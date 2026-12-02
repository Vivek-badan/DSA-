
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        int l = 0;
        int r = 0;
        int maxlen = 0;

        vector<int> vis(256, 0);

        while (r < n) {

            // Add current character to window
            vis[s[r]]++;

            // Shrink while current character repeats
            while (vis[s[r]] > 1) {
                vis[s[l]]--;
                l++;
            }

            // Calculate valid window length
            int len = r - l + 1;
            maxlen = max(maxlen, len);

            r++;
        }

        return maxlen;
    }
};
