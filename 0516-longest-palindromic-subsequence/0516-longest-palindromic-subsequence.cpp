class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int  n = s.length();
        string s2  = s;
        reverse(s2.begin(),s2.end());
    
        vector<int> dp(n+1,0);
        for(int j = 0;j<=n;j++) dp[j] =0;
        for(int i =1;i<=n;i++){
            vector<int> curr(n+1,0);
            for(int j=1;j<=n;j++){
                if(s[i-1] == s2[j-1]){
                    curr[j] = 1+dp[j-1];
                }
                else
                curr[j] = max(dp[j],curr[j-1]);
            
                
            }
            dp=curr;
        }
        return dp[n];
     }
    
};