
class Solution {
public:
    long long appealSum(string s) {

        vector<int> last(26, -1);

        long long current = 0;
        long long total = 0;

        for (int i = 0; i < s.size(); i++) {

            int idx = s[i] - 'a';

            current += (i - last[idx]);

            last[idx] = i;

            total += current;
        }

        return total;
    }
};
