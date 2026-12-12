class Solution {
public:
    // int ways(int i, int t, vector<int>& coins, vector<vector<int>>& dp) {
    //     if (i == 0) {
    //         if (t % coins[0] == 0)
    //             return 1;
    //         else
    //             return 0;
    //     }
    //     if (dp[i][t] != -1)
    //         return dp[i][t];
    //     int np = ways(i - 1, t, coins, dp);
    //     int p = 0;
    //     if (t >= coins[i])
    //         p = ways(i, t - coins[i], coins, dp);
    //     return dp[i][t] = p + np;
    // }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<int> prev(amount + 1, 0);
        for (int t = 0; t <= amount; t++) {
            if (t % coins[0] == 0)
                prev[t] = 1;
            else
                prev[t] = 0;
        }
        for (int i = 1; i < n; i++) {
            for (int t = coins[i]; t <= amount; t++) {
                long long np = prev[t];
                long long p= prev[t - coins[i]];
                prev[t] = p + np;
            }
        }
        return prev[amount];
    }
};