class Solution {
public:
    int profit(int i,int b,vector<int> &prices, vector<vector<int>> &dp){
        if(i==prices.size()) return 0;
        if(dp[i][b] != -1) return dp[i][b];
        int pro =0;
        if(b==1) pro = max({-prices[i] + profit(i+1,0,prices,dp), 0+ profit(i+1,1,prices,dp)});
        else pro = max({prices[i]+profit(i+1,1,prices,dp), profit(i+1,0,prices,dp)});
        return dp[i][b]=pro;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n,vector<int>(2,-1));
        return profit(0,1,prices, dp);
    }
};