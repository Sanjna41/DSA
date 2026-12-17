class Solution {
public:
    // int sum(int i, int n, vector<int>& arr, int k, vector<int>& dp) {
    //     if (i == n)
    //         return 0;
    //     if (dp[i] != -1)
    //         return dp[i];
    //     int maxi = -1e9;
    //     int ans = -1e9;
    //     int len = 0;
    //     for (int j = i; j < min(n, i + k); j++) {
    //         len++;
    //         maxi = max(maxi, arr[j]);
    //         int s = len * maxi + sum(j + 1, n, arr, k, dp);
    //         ans = max(ans, s);
    //     }
    //     return dp[i] = ans;
    // }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n + 1, 0);
        dp[n] = 0;
         
        for (int i = n - 1; i >= 0; i--) {
            int maxi = -1e9;
            int  ans = -1e9;
            int len = 0;
            for (int j = i; j < min(n, i + k); j++) {
                len++;
                maxi = max(maxi, arr[j]);
                int s = len * maxi + dp[j + 1];
                ans = max(ans, s);
            }
             dp[i] = ans;
        }
        return dp[0];
    }
};