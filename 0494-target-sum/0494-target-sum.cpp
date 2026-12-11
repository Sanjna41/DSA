class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }
        if (abs(target) > totalSum || (totalSum + target) % 2 != 0) {
            return 0;
        }

        int s1 = (totalSum + target) / 2;
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(s1 + 1, 0));
        if (nums[0] == 0) {
            dp[0][0] = 2; 
        } else {
            dp[0][0] = 1; 
            if (nums[0] <= s1) {
                dp[0][nums[0]] = 1; 
            }
        }

        for (int i = 1; i < n; i++) {
            for (int j = 0; j <= s1; j++) {
                int notTake = dp[i - 1][j];
                int take = 0;
                if (j >= nums[i]) {
                    take = dp[i - 1][j - nums[i]];
                }
                dp[i][j] = take + notTake;
            }
        }

        return dp[n - 1][s1];
    }
};