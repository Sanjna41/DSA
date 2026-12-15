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
       
        vector<vector<int>> dp(2, vector<int>(3, 0));
        vector<vector<int>> curr(2, vector<int>(3, 0));
        for (int i = n - 1; i >= 0; i--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int cap = 1; cap <= 2; cap++) {
                    if (buy == 1) {
                        curr[buy][cap] = max({-prices[i] + dp[0][cap],
                                               dp[1][cap]});
                    } else
                        curr[buy][cap] =max({prices[i] + dp[1][cap - 1],dp[0][cap]});
                }

            }
            dp=curr;
        }
        return dp[1][2];
    }
};