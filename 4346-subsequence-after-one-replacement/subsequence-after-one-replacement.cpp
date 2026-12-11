class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> pref(n, -1);
        vector<int> suff(n, -1);

        // Step 1: Prefix matching (left to right)
        int j = 0;

        for (int i = 0; i < n; i++) {

            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j < m) {
                pref[i] = j;
                j++;
            }
        }

        // Step 2: Suffix matching (right to left)
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {

            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
                j--;
            }
        }

        // Step 3: Try replacing every index
        for (int i = 0; i < n; i++) {

            int left = -1;
            int right = m;

            if (i > 0) {
                left = pref[i - 1];

                if (left == -1) continue;
            }

            if (i < n - 1) {
                right = suff[i + 1];

                if (right == -1) continue;
            }

            // Is there at least one position for replacement?
            if (left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};