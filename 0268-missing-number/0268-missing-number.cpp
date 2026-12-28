class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        long long total = n*(n+1)/2;
        long long sum =0;
        for(auto it : nums){
            sum+=it;
        }
        return total -sum;
    }
};