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
        vector<int> prev(amount + 1, 0);
        for (int t = 0; t <= amount; t++) {
            if (t % coins[0] == 0)
                prev[t] = t / coins[0];
            else
                prev[t] = 1e9;
        }
        for (int i = 1; i < n; i++) {
            vector<int> curr(amount+1);
            for (int t = 0; t <= amount; t++) {
                int np = prev[t] ;
                int p = 1e9;
                if (t >= coins[i]) {
                    p = 1 + curr[t - coins[i]];
                }
                curr[t] = min(p, np);
            }
            prev = curr;
        }
        int ans = prev[amount];
       return (ans >= 1e9) ? -1 : ans;
    }
};