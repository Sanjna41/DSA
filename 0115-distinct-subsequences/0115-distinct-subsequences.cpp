class Solution {
public:
    // int ways(int i, int j, string& s, string& t, vector<vector<int>>& dp) {
    //     if (j < 0)
    //         return 1;
    //     if (i < 0)
    //         return 0;
    //     if (dp[i][j] != -1)
    //         return dp[i][j];
    //     if (s[i] == t[j])
    //         return dp[i][j] =
    //                    ways(i - 1, j - 1, s, t, dp) + ways(i - 1, j, s, t, dp);
    //     return dp[i][j] = ways(i - 1, j, s, t, dp);
    // }
    int numDistinct(string s, string t) {
        int m = t.size();
        int n = s.size();
        vector<unsigned long long> dp(m+1,0);
        dp[0] = 1;
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= 1; j--) {
                if (s[i-1] == t[j-1])
                     dp[j] = dp[j - 1] +dp[j];
        
            }
        }
        return dp[m];

        // for (char c : s) {
        //     for (int j = m; j >= 1; --j) {
        //         if (c == t[j - 1]) {
        //             dp[j] += dp[j - 1];
        //         }
        //     }
        // }
        // return (int)dp[m];
    }
};