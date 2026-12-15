class Solution {
public:
    // int profit(int i, int buy, int cap, vector<int>& prices,
    //            vector<vector<vector<int>>>& dp) {
    //     if (i == prices.size()) {
    //         return 0;
    //     }
    //     if (cap == 0)
    //         return 0;
    //     if (dp[i][buy][cap] != -1)
    //         return dp[i][buy][cap];
    //     if (buy == 1) {
    //         return dp[i][buy][cap] =
    //                    max({-prices[i] + profit(i + 1, 0, cap, prices, dp),
    //                         profit(i + 1, 1, cap, prices, dp)});
    //     } else
    //         return dp[i][buy][cap] =
    //                    max({prices[i] + profit(i + 1, 1, cap - 1, prices,
    //                    dp),
    //                         profit(i + 1, 0, cap, prices, dp)});
    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
       
        vector<int> dp(5, 0);
        vector<int> curr(5, 0);
        for (int i = n - 1; i >= 0; i--) {
            for (int t = 0; t < 4; t++) {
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