class Solution {
public:
    int path(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& dp){
        if(row == 0 && col == 0) return grid[0][0];
        if(row<0 || col < 0) return 1e9;
        if(dp[row][col] != -1) return dp[row][col];
        long long up = grid[row][col] + path(row-1,col,grid,dp);
        long long left = grid[row][col] + path(row, col-1,grid,dp);
        return dp[row][col] = min(up,left);
    }
    int minPathSum(vector<vector<int>>& grid) {     
        int n = grid.size();
        int m =grid[0].size(); 
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return path(n-1,m-1,grid,dp);
    }
};