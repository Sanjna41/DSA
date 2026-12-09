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
        vector<int> dp(m,0);

        for(int i =0; i<n;i++){
            vector<int> cur(m,0);
            for(int j =0;j<m; j++){
                if(i ==0 && j==0) cur[j] = grid[0][0];
                else{
                    int up = grid[i][j];
                    if(i>0) up+=dp[j];
                    else up = 1e9;
                    int left = grid[i][j];
                    if(j>0) left  += cur[j-1];
                    else left = 1e9;
                    cur[j]=min(up,left);
                }
            }
            dp=cur;
        }
        return dp[m-1] ;
    }
};