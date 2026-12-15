class Solution {
public:
    bool canShip(vector<int>& weights, int days, int capacity) {
        int dayCount = 1;
        int load = 0;

        for (int w : weights) {
            if (load + w > capacity) { 
                dayCount++;      // need one more day
                load = 0;
            }
            load += w;
        }
        return dayCount <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canShip(weights, days, mid)) {
                ans = mid;
                high = mid - 1;  // try smaller capacity
            } else {
                low = mid + 1;   // need larger capacity
            }
        }
        return ans;
    }
};
