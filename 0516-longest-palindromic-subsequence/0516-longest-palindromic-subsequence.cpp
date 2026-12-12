class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int  n = s.length();
       
        vector<int> dp(n+1,0);
        vector<int> curr(n+1,0);
        
        for(int i =1;i<=n;i++){
            
            for(int j=1;j<=n;j++){
                if(s[i-1] == s[n-j]){
                    curr[j] = 1+dp[j-1];
                }
                else
                curr[j] = max(dp[j],curr[j-1]);
            
                
            }
           swap(dp,curr);
        }
        return dp[n];
     }
    
};