class Solution {
public:
    int ways(int i, int j, string &s, string &t, vector<vector<int>> &dp){
        if(j<0) return 1;
        if(i<0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == t[j]) return dp[i][j] = ways(i-1,j-1,s,t,dp) + ways(i-1,j,s,t,dp);
        return dp[i][j] = ways(i-1,j,s,t,dp);
    }
    int numDistinct(string s, string t) {
        int m = t.size();
        int n = s.size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return ways(n-1,m-1,s,t,dp);
        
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