class Solution {
public:
    int path(int row,int col,int m ,vector<vector<int>>& matrix,vector<vector<int>>& dp){
        if(col<0 || col>m-1){
            return 1e9;
        }
        if(row==0) return matrix[0][col];
        
        if(dp[row][col]!= 1e9) return dp[row][col];
        int s = matrix[row][col] + path(row-1,col,m,matrix,dp);
        int ld  =  matrix[row][col] + path(row-1,col-1,m,matrix,dp);
        int rd =  matrix[row][col] + path(row-1,col+1,m,matrix,dp);
        return dp[row][col] = min(s,min(ld,rd));
    }
    
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n= matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n,vector<int>(m,1e9));
        int mini =1e9;
        for(int j =0;j<m;j++){
       
           mini = min(mini, path(n-1,j,m,matrix,dp));
        }
        return mini;
    }
};