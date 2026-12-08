
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        if(n == 1) return 0;

        vector<long long> avg_left(n, 0);
        long long sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            avg_left[i] = sum / (i + 1);
        }

        vector<long long> avg_right(n, 0);
        long long sum1 = 0;

        for(int i = n-2; i >= 0; i--) {
            sum1 += nums[i+1];
            avg_right[i] = sum1 / (n-i-1);
        }

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            long long diff = abs(avg_left[i] - avg_right[i]);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
