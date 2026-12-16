class Solution {
public:
    bool checkPossible(string &s1, string &s2){
        if(s1.size() != s2.size()+1) return false;
        int i =0; 
        int j =0;
        while(i<s1.size()){
            if(s1[i] == s2[j]){
                i++; j++;
            }
            else{
                i++;
            }
        }
        if(i == s1.size() && j == s2.size()) return true;
        return false;
    }
    static bool com(string& s1, string& s2){
        return s1.size()<s2.size();
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        vector<int>dp(n,1);
        int maxi = 1;
        sort(words.begin(),words.end(),com);
        for(int i =0;i<n;i++){
            for(int j = 0;j<i;j++){
                if(checkPossible(words[i],words[j]) && dp[i]<1+dp[j] ){
                    dp[i]=1+dp[j];
                    maxi= max(maxi,dp[i]);
                }
            }
        }
        return maxi;
    }
};