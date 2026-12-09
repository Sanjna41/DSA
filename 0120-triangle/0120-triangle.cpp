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
        vector<int> front(n);
        for(int j=0;j<n;j++){
            front[j] = triangle[n-1][j];
        }
        for(int i =n-2; i>=0;i--){
            vector<int> curr(n);
            for(int j =i;j>=0;j--){
                int d = triangle[i][j] + front[j];
                int dg = triangle[i][j] + front[j+1];
                curr[j] = min(d,dg);

            }
            front = curr;
        }
        return front[0];
    }
};