class Solution {
public:
    void solve(int index,
     vector<vector<int>>&ans,
     vector<int>&ds,
     vector<int>& nums)
    {
     //base case
     if(index==nums.size()){
        ans.push_back(ds);
        return;
     }
     //pick condn
     ds.push_back(nums[index]);
     solve(index+1,ans,ds,nums);
     //backtrack
     ds.pop_back();
     //not pick
     solve(index+1,ans,ds,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        solve(0,ans,ds,nums);
        return ans;
    }
};