
class Solution {
public:

    int f(int i, int j, int m, int n,
          vector<vector<int>>& grid,vector<vector<int>>&dp) {

        // Base case
        if(i == m-1 && j == n-1)
            return grid[i][j];

        // Out of bounds
        if(i >= m || j >= n)
            return INT_MAX;

        if(dp[i][j]!=-1) return dp[i][j];

        // Move down
        int down = INT_MAX;
        if(i+1 < m)
            down = grid[i][j] + f(i+1, j, m, n, grid,dp);

        // Move right
        int right = INT_MAX;
        if(j+1 < n)
            right = grid[i][j] + f(i, j+1, m, n, grid,dp);

        return dp[i][j]=min(down, right);
    }

    int minPathSum(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));

        return f(0, 0, m, n, grid,dp);
    }
};
