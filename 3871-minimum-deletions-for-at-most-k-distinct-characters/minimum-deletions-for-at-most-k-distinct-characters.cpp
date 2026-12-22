
class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end(), greater<int>());

        int deletions = 0;

        for (int i = k; i < freq.size(); i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};
