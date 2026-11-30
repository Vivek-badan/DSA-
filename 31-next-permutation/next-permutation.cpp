class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind=-1;
        int n =nums.size();
        //find pivot
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                ind = i;
                break;
            }
        }
        //if no pivot 
        if(ind ==-1){
            reverse(begin(nums),end(nums));
            return ;
        }
        //swap the ind upto nums
        for(int i=n-1; i>ind;i--){
            if(nums[i]>nums[ind]){
                swap(nums[i],nums[ind]);
                break;
            }
        }
        reverse(nums.begin()+ind+1,nums.end());

    }
};