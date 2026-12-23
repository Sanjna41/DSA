class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastPos(26, -1);
        long long total = 0;
        long long curr = 0;

        for (int i = 0; i < s.length(); i++) {
            int c = s[i] - 'a';
            curr += (i - lastPos[c]);
            total += curr;
            lastPos[c] = i;
        }

        return total;
    }
};