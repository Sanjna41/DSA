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
        vector<int> temp;
        temp.push_back(nums[0]);
        int len =1;
        for (int i = 1; i <= n - 1; i++) {
            if (nums[i] > temp.back()){
                temp.push_back(nums[i]);
                len++;
            }
            else {
                int ind = lower_bound(temp.begin(), temp.end(), nums[i])- temp.begin();
                temp[ind] = nums[i];
            }
        }
        return temp.size();
    }
};