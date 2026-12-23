class Solution {
public:
    void solve(int i,
               vector<int>&nums,
               vector<vector<int>>&ans,
               vector<int>&ds)
     {
                ans.push_back(ds);
                for(int j=i;j<nums.size();j++){
                    if(j>i && nums[j]==nums[j-1]){
                        continue;
                    }
                    //pick
                    ds.push_back(nums[j]);

                    //recursive call
                    solve(j+1,nums,ans,ds);

                    ds.pop_back();
                }
     }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(begin(nums),end(nums));
        vector<vector<int>>ans;
        vector<int>ds;
        solve(0,nums,ans,ds);
        return ans;
    }
};