class Solution {
    int n1, n2;
    bool visited[41][41][2000];

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        if (i == n1 && j == n2) {
            return diff == 0;
        }
        if (visited[i][j][diff + 1000]) {
            return false;
        }
        visited[i][j][diff + 1000] = true;
        if (diff == 0 && i < n1 && j < n2 && isalpha(s1[i]) && isalpha(s2[j])) {
            return s1[i] == s2[j] && dfs(i + 1, j + 1, 0, s1, s2);
        }
        if (diff <= 0 && i < n1) {
            if (isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < n1 && isdigit(s1[k]); ++k) {
                    num = num * 10 + (s1[k] - '0');
                    if (dfs(k + 1, j, diff + num, s1, s2)) {
                        return true;
                    }
                }
            } else if (diff < 0) {
                return dfs(i + 1, j, diff + 1, s1, s2);
            }
        }
        if (diff >= 0 && j < n2) {
            if (isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < n2 && isdigit(s2[k]); ++k) {
                    num = num * 10 + (s2[k] - '0');
                    if (dfs(i, k + 1, diff - num, s1, s2)) {
                        return true;
                    }
                }
            } else if (diff > 0) {
                return dfs(i, j + 1, diff - 1, s1, s2);
            }
        }

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        n1 = s1.size();
        n2 = s2.size();
        memset(visited, false, sizeof(visited));
        return dfs(0, 0, 0, s1, s2);
    }
};