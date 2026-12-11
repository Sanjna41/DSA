class Solution {
public:
    int minCost(int i, int w, vector<int> &cost,vector<int> &time, vector<vector<int>>& dp){
        
        if(w<=0) return 0;
        if(i <0) return 1e9;
        if(dp[i][w] != -1) return dp[i][w];
        int pick = cost[i]+minCost(i-1,w-time[i]-1,cost,time,dp);
        int notp = 0+minCost(i-1,w,cost,time,dp);
        return dp[i][w] = min(pick,notp);
    }
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n  = cost.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return minCost(n-1,n,cost,time,dp);
    }
};