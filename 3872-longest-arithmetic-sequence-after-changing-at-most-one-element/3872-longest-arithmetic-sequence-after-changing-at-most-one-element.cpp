#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        left[1] = 2;
        for (int i = 2; i < n; i++) {
            long long d1 = (long long)nums[i] - nums[i - 1];
            long long d2 = (long long)nums[i - 1] - nums[i - 2];
            left[i] = (d1 == d2) ? left[i - 1] + 1 : 2;
        }

        right[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            long long d1 = (long long)nums[i + 1] - nums[i];
            long long d2 = (long long)nums[i + 2] - nums[i + 1];
            right[i] = (d1 == d2) ? right[i + 1] + 1 : 2;
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {

            ans = max(ans, left[i]);

            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            if (i > 0 && i < n - 1) {
                long long diff = (long long)nums[i + 1] - nums[i - 1];
                if (diff % 2 == 0) {
                    long long d = diff / 2;
                    int L =
                        (i >= 2 && (long long)nums[i - 1] - nums[i - 2] == d)
                            ? left[i - 1]
                            : 1;
                    int R =
                        (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d)
                            ? right[i + 1]
                            : 1;
                    ans = max(ans, L + 1 + R);
                }
            }
        }

        return ans;
    }
};