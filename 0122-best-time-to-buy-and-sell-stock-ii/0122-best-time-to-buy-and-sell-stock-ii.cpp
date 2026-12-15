class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> next_dp(2, 0), curr_dp(2, 0);
        
        for (int i = n - 1; i >= 0; i--) {
            for (int b = 0; b <= 1; b++) {
                if (b == 1) {
                    curr_dp[b] = max(-prices[i] + next_dp[0], next_dp[1]);
                } else {
                    curr_dp[b] = max(prices[i] + next_dp[1], next_dp[0]);
                }
            }
            next_dp = curr_dp;
        }
        return next_dp[1];
    }
};