class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<long long> dp(n, 0);
        
        for (int i = 0; i < m; i++) {
            vector<long long> cur(n, 0);
            for (int j = 0; j < n; j++) {
                if (obstacleGrid[i][j] == 1) {
                    cur[j] = 0;
                } else if (i == 0 && j == 0) {
                    cur[j] = 1;
                } else {
                    long long up = (i > 0) ? dp[j] : 0;
                    long long left = (j > 0) ? cur[j - 1] : 0;
                    cur[j] = up + left;
                }
            }
            dp = cur;
        }
        return dp[n - 1];
    }
};