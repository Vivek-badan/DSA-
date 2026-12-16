
class Solution {
public:
    int pivotPoint(vector<int>& nums) {

        int n = nums.size();
        int prevsublenght = 0;

        int i = 0;
        int result = 1;

        while(i < n) {

            int j = i;

            // Find current non-decreasing segment
            while(j + 1 < n && nums[j] <= nums[j+1]) {
                j++;
            }

            int len = j - i + 1;

            // Case 1: Extend current segment by replacing one element
            result = max(result, min(len + 1, n));

            // Case 2: Connect previous and current segments
            if(i > 0) {

                bool changeleft = (i == 1 || nums[i-2] <= nums[i]);

                bool changecurr = (len == 1 ||
                                   (i + 1 < n && nums[i-1] <= nums[i+1]));

                if(changeleft || changecurr) {
                    result = max(result, prevsublenght + len);
                }
            }

            // Update previous segment length
            prevsublenght = len;

            // Move to next segment
            i = j + 1;
        }

        return result;
    }

    int longestSubarray(vector<int>& nums) {
        return pivotPoint(nums);
    }
};
