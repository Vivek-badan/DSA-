class Solution {
public:
    int f(int ind, int end,vector<int>& nums,vector<int>& dp){
        //base case
        if(ind>end) return 0;
        if(dp[ind]!=-1) return dp[ind];
        int pick =nums[ind]+f(ind+2,end,nums,dp);
        int notpick= 0+ f(ind+1,end,nums,dp);
        return dp[ind]=max(pick,notpick);
    }
    int rob(vector<int>& nums) {
      int n =nums.size();
      if(n==1) return nums[0];
      vector<int>dp1(n+1,-1);
      vector<int>dp2(n+1,-1);
      int f1=f(0,n-2,nums,dp1);
      int f2=f(1,n-1,nums,dp2);
      return max(f1,f2);  
    }
};