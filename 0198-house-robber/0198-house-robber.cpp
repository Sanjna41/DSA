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
       int prev2=0;
        int prev =nums[0];
       for(int i=1;i<n;i++){
          int pick = nums[i];
          if(i>1) pick+=prev2;
          int npick = prev;
          int curr = max(pick,npick);
          prev2 = prev;
          prev = curr;

       }

       return prev;

   }
};