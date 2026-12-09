class Solution {
public:
    // int sum(int row,int col,int n, vector<vector<int>>& triangle,vector<vector<int>>& dp ){

    //     if(row == n-1 ) return triangle[n-1][col];
    //     if(dp[row][col] != 1e9) return dp[row][col];
    //     int d = triangle[row][col]+ sum(row+1,col,n,triangle,dp);
    //     int dg = triangle[row][col] + sum(row+1,col+1,n,triangle,dp);
    //     return dp[row][col] = min(d,dg);
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n  = triangle.size();
        int dp[n][n];
        for(int j=0;j<n;j++){
            dp[n-1][j] = triangle[n-1][j];
        }
        for(int i =n-2; i>=0;i--){
            for(int j =i;j>=0;j--){
                int d = triangle[i][j] + dp[i+1][j];
                int dg = triangle[i][j] + dp[i+1][j+1];
                dp[i][j] = min(d,dg);

            }
        }
        return dp[0][0];
    }
};