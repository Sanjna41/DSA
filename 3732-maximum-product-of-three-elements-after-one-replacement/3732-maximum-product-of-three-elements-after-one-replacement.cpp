class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0;
        
        for (int x : nums) {
            int val = x < 0 ? -x : x;
            if (val > max1) {
                max2 = max1;
                max1 = val;
            } else if (val > max2) {
                max2 = val;
            }
        }
        
        return 100000LL*max1 * max2;
    }
};