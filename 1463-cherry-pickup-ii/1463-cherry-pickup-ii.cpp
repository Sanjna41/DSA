class Solution {
public:
    // int maxCherry(int i, int j1, int j2,vector<vector<int>>& grid,vector<vector<vector<int>>>& dp){
    //     if(j1<0 || j1>=grid[0].size() || j2<0 || j2>=grid[0].size()){
    //         return -1e8;
    //     }
    //     if(i==grid.size()-1){
    //         if(j1==j2) return grid[i][j1];
    //         else return grid[i][j1]+grid[i][j2];
    //     }
    //     if(dp[i][j1][j2] != -1) return dp[i][j1][j2];
    //     int dl1[] = {-1,0,1};
    //     int dl2[] = {-1 , 0,1};
    //     int maxi =0;
    //     for(int k1 = 0; k1<3;k1++){
    //         for(int k2 =0;k2<3 ; k2++){
    //             if(j1 ==j2) maxi = max(maxi,grid[i][j1]+ maxCherry(i+1,j1+dl1[k1],j2+dl2[k2],grid,dp));
    //             else maxi = max(maxi,grid[i][j1]+grid[i][j2]+ maxCherry(i+1,j1+dl1[k1],j2+dl2[k2],grid,dp));
    //         }
    //     }
    //     return dp[i][j1][j2] = maxi;
    // }
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(m,vector<int>(m,0)));
        for(int j1 = 0;j1<m;j1++){
            for(int j2 =0;j2<m;j2++){
                  if(j1==j2) dp[n-1][j1][j2]= grid[n-1][j1];
                 else dp[n-1][j1][j2] = grid[n-1][j1]+grid[n-1][j2];
            }
        }
      
        for (int i = n - 2; i >= 0; i--) {
            for (int j1 = 0; j1 < m; j1++) {
                for (int j2 = 0; j2 < m; j2++) {
                    int dl1[] = {-1,0,1};
                    int dl2[] = {-1 , 0,1};
                    int maxi =0;
                    int cherries = (j1 == j2) ? grid[i][j1] : grid[i][j1] + grid[i][j2];

                    for (int k1 = 0; k1 < 3; k1++) {
                        for (int k2 = 0; k2 < 3; k2++) {
                            int nj1 = j1 + dl1[k1];
                            int nj2 = j2 + dl2[k2];

                            if (nj1 >= 0 && nj1 < m && nj2 >= 0 && nj2 < m) {
                                maxi = max(maxi, cherries + dp[i + 1][nj1][nj2]);
                            }
                        }
                    }
                    dp[i][j1][j2] = maxi;
                }
            }
        }

        return dp[0][0][m - 1];
    }
        
    
};