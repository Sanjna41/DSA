class Solution {
public:
   int adj(vector<int>& nums) {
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
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp1, temp2;
        if(n == 1) return nums[0];
        for(int i=0;i<n;i++){
            if(i!=0){
                temp1.push_back(nums[i]);
            }
            if(i!=n-1) temp2.push_back(nums[i]);
        }
        int f = adj(temp1);
        int s = adj(temp2);
        return max(f,s);
    }
};