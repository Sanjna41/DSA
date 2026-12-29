class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        int full = 1 << n;
        vector<int> dp(full, -1);
        dp[0] = 0;

        for (int mask = 0; mask < full; ++mask) {
            if (dp[mask] == -1) continue;

            int pos = __builtin_popcount(mask) + 1;
            int avail = ~mask & (full - 1);

            while (avail) {
                int bit = avail & -avail;
                int v = __builtin_ctz(bit);
                avail ^= bit;

                if ((mask & prereq[v]) == prereq[v]) {
                    int nextMask = mask | bit;
                    dp[nextMask] = max(dp[nextMask], dp[mask] + score[v] * pos);
                }
            }
        }

        return dp[full - 1];
    }
};