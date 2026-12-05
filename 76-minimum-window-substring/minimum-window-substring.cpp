class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        if (m > n) return "";

        vector<int> hash(256, 0);
        for (char c : t) hash[c]++;

        int l = 0, r = 0, cnt = 0;
        int minlen = INT_MAX, sindex = -1;

        while (r < n) {
            if (hash[s[r]] > 0) cnt++;
            hash[s[r]]--;
            r++;

            while (cnt == m) {
                if (r - l < minlen) {
                    minlen = r - l;
                    sindex = l;
                }

                hash[s[l]]++;
                if (hash[s[l]] > 0) cnt--;
                l++;
            }
        }

        return (sindex == -1) ? "" : s.substr(sindex, minlen);
    }
};
