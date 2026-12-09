class Solution {
public:
    int maxCherry(int i, int j1, int j2,vector<vector<int>>& grid,vector<vector<vector<int>>>& dp){
        if(j1<0 || j1>=grid[0].size() || j2<0 || j2>=grid[0].size()){
            return -1e8;
        }
        if(i==grid.size()-1){
            if(j1==j2) return grid[i][j1];
            else return grid[i][j1]+grid[i][j2];
        }
        if(dp[i][j1][j2] != -1) return dp[i][j1][j2];
        int dl1[] = {-1,0,1};
        int dl2[] = {-1 , 0,1};
        int maxi =0;
        for(int k1 = 0; k1<3;k1++){
            for(int k2 =0;k2<3 ; k2++){
                if(j1 ==j2) maxi = max(maxi,grid[i][j1]+ maxCherry(i+1,j1+dl1[k1],j2+dl2[k2],grid,dp));
                else maxi = max(maxi,grid[i][j1]+grid[i][j2]+ maxCherry(i+1,j1+dl1[k1],j2+dl2[k2],grid,dp));
            }
        }
        return dp[i][j1][j2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return maxCherry(0,0,grid[0].size()-1,grid,dp);
    }
};