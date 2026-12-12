class Solution {
public:
    int ways(int i, int t, vector<int>& coins, vector<vector<int>>& dp){
        if(i==0){
            if(t%coins[0] == 0) return 1;
            else return 0;
        }
        if(dp[i][t] !=-1) return dp[i][t];
        int np = ways(i-1,t,coins,dp);
        int p = 0;
        if(t>=coins[i]) p =ways(i,t-coins[i],coins,dp);
        return dp[i][t] = p+np;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        return ways(n-1,amount, coins,dp);
    }
};