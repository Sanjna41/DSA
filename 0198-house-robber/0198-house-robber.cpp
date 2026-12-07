class Solution {
public:
    // int rec(int ind, vector<int> &nums ,vector<int> &dp){
    //     if(ind == 0){
    //         return nums[ind];
    //     }
    //     if(ind<0){
    //         return 0;
    //     }
    //     if(dp[ind] != -1) return dp[ind];
    //     int pick= nums[ind]+ rec(ind-2,nums,dp);
    //     int npick = rec(ind-1,nums,dp);
    //     return dp[ind] = max(pick,npick);
    // }
    int rob(vector<int>& nums) {
        int n= nums.size();
        vector<int> dp(n,-1);
        
       dp[0] = nums[0];
       for(int i=1;i<n;i++){
          int pick = nums[i];
          if(i>1) pick+=dp[i-2];
          int npick = dp[i-1];
          dp[i] = max(pick,npick);

       }

       return dp[n-1];

   }
};