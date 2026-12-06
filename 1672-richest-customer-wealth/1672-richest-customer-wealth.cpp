class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int wealth =0;
        for(int i = 0;i<accounts.size();i++){
            int maxi = 0;
            for(int j =0; j<accounts[0].size();j++){
                maxi+=accounts[i][j];
            }
            wealth =max(maxi,wealth);
        }
        return wealth;
    }
};