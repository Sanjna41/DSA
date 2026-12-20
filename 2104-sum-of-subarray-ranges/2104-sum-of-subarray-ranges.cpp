class Solution {
public:
    vector<int> findNSE(vector<int> &nums){
        stack<int> st;
        int n = nums.size();
        vector<int> ans(n);
        for(int i = n-1; i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            if(st.empty()) ans[i]=n;
            else ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> findPSEE(vector<int> &nums){
        stack<int> st;
        int n = nums.size();
        vector<int> ans(n);
        for(int i = 0; i<n;i++){
             while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
             }
             if(st.empty()) ans[i]=-1;
            else ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> findNGE(vector<int> &nums){
        stack<int> st;
        int n = nums.size();
        vector<int> ans(n);
        for(int i = n-1; i>=0;i--){
             while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
             }
            if(st.empty()) ans[i] = n;
            else ans[i] = st.top();
 
            st.push(i);
        }
        return ans;
    }
    vector<int> findPGEE(vector<int> &nums){
        stack<int> st;
        int n = nums.size();
        vector<int> ans(n);
        for(int i = 0; i<n;i++){
            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }
            if(st.empty()) ans[i] = -1;
            else ans[i] = st.top();

            st.push(i);
        }
        return ans;
    }
    long long sumSubarrayMins(vector<int> &nums){
        vector<int> nse = findNSE(nums);
        vector<int> psee = findPSEE(nums);
        long long sum =0;
        for(int i =0;i<nums.size();i++){
            int left = i-psee[i];
            int right = nse[i]-i;
            long long freq = 1LL*left*right;
            long long val = 1LL*nums[i]*freq;
            sum += val;

        }
        return sum;
    }
    long long sumSubarrayMaxs(vector<int> &nums){
        vector<int> nge = findNGE(nums);
        vector<int> pgee = findPGEE(nums);
        long long sum =0;
        for(int i =0;i<nums.size();i++){
            int left = i-pgee[i];
            int right = nge[i]-i;
            long long freq = 1LL*left*right;
            long long val = 1LL*nums[i]*freq;
            sum += val;

        }
        return sum;
    }
    long long subArrayRanges(vector<int> &nums) {
         return ( sumSubarrayMaxs(nums) - 
                 sumSubarrayMins(nums) );
    }
};