class Solution {
public:
    // int path(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& dp){
    //     if(row == 0 && col == 0) return grid[0][0];
    //     if(row<0 || col < 0) return 1e9;
    //     if(dp[row][col] != -1) return dp[row][col];
    //     long long up = grid[row][col] + path(row-1,col,grid,dp);
    //     long long left = grid[row][col] + path(row, col-1,grid,dp);
    //     return dp[row][col] = min(up,left);
    // }
    int minPathSum(vector<vector<int>>& grid) {     
        int n = grid.size();
        int m =grid[0].size(); 
        vector<vector<int>> dp(n,vector<int>(m,0));

        for(int i =0; i<n;i++){
            for(int j =0;j<m; j++){
                if(i ==0 && j==0) dp[i][j] = grid[0][0];
                else{
                    int up = grid[i][j];
                    if(i>0) up+=dp[i-1][j];
                    else up = 1e9;
                    int left = grid[i][j];
                    if(j>0) left  += dp[i][j-1];
                    else left = 1e9;
                    dp[i][j]=min(up,left);
                }
            }
        }
        return dp[n-1][m-1] ;
    }
};