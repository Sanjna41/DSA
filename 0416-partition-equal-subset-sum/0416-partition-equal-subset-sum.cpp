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
        int target = total/2;
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int> (target+1,-1));
        return isPossible(n-1,target,nums,dp);
    }
};