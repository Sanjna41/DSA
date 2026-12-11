class Solution {
public:
    int fewest(int i, int t, vector<int>& coins, vector<vector<int>>& dp) {
        if (i == 0) {
            if (t % coins[0] == 0)
                return t / coins[0];
            else
                return 1e9;
        }
        if (dp[i][t] != -1)
            return dp[i][t];
        int np = fewest(i - 1, t, coins, dp);
        int p = 1e9;
        if (t >= coins[i]) {
            p = 1 + fewest(i, t - coins[i], coins, dp);
        }
        return dp[i][t] = min(p, np);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount + 1, 0));
        for (int t = 0; t <= amount; t++) {
            if (t % coins[0] == 0)
                dp[0][t] = t / coins[0];
            else
                dp[0][t] = 1e9;
        }
        for (int i = 1; i < n; i++) {
            for (int t = 0; t <= amount; t++) {
                int np = dp[i - 1][t] ;
                int p = 1e9;
                if (t >= coins[i]) {
                    p = 1 + dp[i][t - coins[i]];
                }
                dp[i][t] = min(p, np);
            }
        }
        int ans = dp[n-1][amount];
       return (ans >= 1e9) ? -1 : ans;
    }
};