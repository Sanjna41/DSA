class Solution {
public:
    // int lcs(int i,int j, string& text1, string& text2, vector<vector<int>>& dp){
    //     if(i<0 || j<0){
    //        return 0;
    //     }
    //     if(dp[i][j] != -1) return dp[i][j];
    //     if(text1[i] == text2[j]) return dp[i][j] = 1+lcs(i-1,j-1,text1,text2,dp);
    //     return dp[i][j] = max(lcs(i-1,j,text1,text2,dp),lcs(i,j-1,text1,text2,dp));

    // }
    int longestCommonSubsequence(string text1, string text2) {
        int  n = text1.length();
        int m  = text2.length();
        vector<int> dp(m+1,0);
        for(int i=0;i<=n;i++) dp[0] =0;
        for(int j = 0;j<=m;j++) dp[j] =0;
        for(int i =1;i<=n;i++){
            vector<int> curr(m+1,0);
            for(int j=1;j<=m;j++){
                if(text1[i-1] == text2[j-1]){
                    curr[j] = 1+dp[j-1];
                }
                else
                curr[j] = max(dp[j],curr[j-1]);
            
                
            }
            dp=curr;
        }
        return dp[m];
     }
};