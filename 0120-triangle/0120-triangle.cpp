class Solution {
public:
    int sum(int row,int col,int n, vector<vector<int>>& triangle,vector<vector<int>>& dp ){

        if(row == n-1 ) return triangle[n-1][col];
        if(dp[row][col] != 1e9) return dp[row][col];
        int d = triangle[row][col]+ sum(row+1,col,n,triangle,dp);
        int dg = triangle[row][col] + sum(row+1,col+1,n,triangle,dp);
        return dp[row][col] = min(d,dg);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n  = triangle.size();
        vector<vector<int>>dp(n,vector<int>(n,1e9));

        return sum(0,0,n,triangle,dp);
    }
};