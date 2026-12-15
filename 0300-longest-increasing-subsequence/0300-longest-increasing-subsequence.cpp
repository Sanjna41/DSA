class Solution {
public:
    // int length(int i , int prev, vector<int> &nums, vector<vector<int>> &dp){
    //     if(i==nums.size()) return 0;
    //     if(dp[i][prev+1] != -1) return  dp[i][prev+1];
    //     int len = 0+ length(i+1,prev,nums,dp);
    //     if(prev == -1 || nums[i]>nums[prev]) len =
    //     max(len,1+length(i+1,i,nums,dp)); return dp[i][prev+1] = len;
    // }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n , 1);
        int maxi =1;
        for (int i = 0; i <= n-1; i++) {
            for (int prev = 0; prev <i; prev++) {
                if ( nums[i] > nums[prev])
                    dp[i] = max(dp[i], 1+dp[prev]);
                 maxi = max(maxi,dp[i]);
            }
           
        }
        return maxi;
    }
};