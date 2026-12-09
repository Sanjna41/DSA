class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        bool canReplace[128][128] = {false};
        for (int i = 0; i < 128; ++i) {
            canReplace[i][i] = true;
        }
        for (const auto& pair : mappings) {
            canReplace[pair[0]][pair[1]] = true;
        }
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                if (!canReplace[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }
        return false;
    }
};