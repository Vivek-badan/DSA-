class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        unordered_map<int,int> mpp;

        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for(auto it : operations) {

            int u = it[0];
            int v = it[1];

            int idx = mpp[u];

            nums[idx] = v;

            mpp.erase(u);
            mpp[v] = idx;
        }

        return nums;
    }
};