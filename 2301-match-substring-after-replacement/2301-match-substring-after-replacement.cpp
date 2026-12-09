class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto &v : mappings) {
            mp[v[0]][v[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            bool possible = true;

            for (int j = 0; j < m; j++) {
                if (s[i + j] == sub[j]) {
                    continue;
                }

                if (!mp[sub[j]][s[i + j]]) {
                    possible = false;
                    break;
                }
            }

            if (possible) return true;
        }

        return false;
    }
};