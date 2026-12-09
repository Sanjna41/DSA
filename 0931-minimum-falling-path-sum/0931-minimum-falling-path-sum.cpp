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
        vector<int> prev(m);
        for(int j =0;j<m;j++){
            prev[j] = matrix[0][j];
        }
        for(int i =1;i<n;i++){
            vector<int> curr(m);
            for(int j = 0;j<m;j++){
                int s = matrix[i][j] + prev[j];
                int ld ;
                if(j-1 >=0) ld =  matrix[i][j] +prev[j-1];
                else ld =1e9;
                int rd;
                if(j+1<m) rd =  matrix[i][j] + prev[j+1];
                else rd = 1e9;
                curr[j]= min(s,min(ld,rd));
            }
            prev=curr;
        }
        int mini = prev[0];
        for(int j =0;j<m;j++){
       
           mini = min(mini,prev[j]);
        }
        return mini;
    }
};