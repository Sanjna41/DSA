class Solution {
public:
    bool isPossible(int ind, int k,vector<int>& nums, vector<vector<int>>& dp){
        if(k==0) return true;
        if(ind == 0) return (nums[0] == k);
        if(dp[ind][k] != -1) return dp[ind][k];
        bool notTake = isPossible(ind-1,k,nums,dp);
        bool take = false;
        if(k>nums[ind]){
            take = isPossible(ind-1,k-nums[ind],nums,dp);
        }
        return dp[ind][k] = take|notTake;
    }
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for(auto x: nums){
            total+=x;
        }
        if(total%2!=0) return false;
        int k = total/2;
        int n = nums.size();
        vector<vector<bool>> dp(n,vector<bool> (k+1,0));
        for(int i=0;i<n;i++){
            dp[i][0] = true;
        }
        if(k>nums[0]) dp[0][nums[0]] = true;
        for(int i =1;i<n;i++){
            for(int j =1;j<=k;j++){
                bool notTake = dp[i-1][j];
                bool take = false;
                if(j>=nums[i]){
                    take = dp[i-1][j-nums[i]];
                }
                dp[i][j] = take|notTake;
            }
        }
        return dp[n-1][k];
    }
};