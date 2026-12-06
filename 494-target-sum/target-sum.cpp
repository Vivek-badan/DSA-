class Solution {
public:
    int f(int i, int target, vector<int>& nums) {

        // Base case
        if (i == nums.size()) {
            return target == 0;
        }

        // Assign positive sign
        int positive = f(i + 1, target - nums[i], nums);

        // Assign negative sign
        int negative = f(i + 1, target + nums[i], nums);

        return positive + negative;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return f(0, target, nums);
    }
};