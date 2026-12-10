class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int total = 0;
        for(auto x: stones){
            total+=x;
        }
        int k = total;
        int n = stones.size();
        vector<vector<bool>> dp(n,vector<bool> (k+1,0));
        for(int i=0;i<n;i++){
            dp[i][0] = true;
        }
        if(k>=stones[0]) dp[0][stones[0]] = true;
        for(int i =1;i<n;i++){
            for(int j =1;j<=k;j++){
                bool notTake = dp[i-1][j];
                bool take = false;
                if(j>=stones[i]){
                    take = dp[i-1][j-stones[i]];
                }
                dp[i][j] = take|notTake;
            }
        }
        int mini =1e9;
        for(int s1 =0;s1<=total/2;s1++){
           if(dp[n-1][s1] == true) {
                mini = min(mini, total - 2*s1);
            }
        }
        return mini;
    }
};