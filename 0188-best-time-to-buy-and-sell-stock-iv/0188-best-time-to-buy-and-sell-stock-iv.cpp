class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
       
        vector<int>dp(2*k + 1, 0);
        vector<int>curr(2*k + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            for (int t = 2*k-1 ; t>=0; t--) {
                    if (t%2==0) {
                        curr[t] = max({-prices[i] + dp[t+1],
                                               dp[t]});
                    } else
                        curr[t] =max({prices[i] + dp[t+1],dp[t]});
                

            }
            dp=curr;
        }
        return dp[0];


    }
};