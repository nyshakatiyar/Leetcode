class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        // If s is longer than t, it is impossible.
        if (n > m) return false;

        vector<int> pref(m + 1, 0);
        vector<int> suff(m + 1, 0);

        // Longest prefix of s matched in each prefix of t
        for (int j = 0; j < m; j++) {
            pref[j + 1] = pref[j];

            if (pref[j] < n && s[pref[j]] == t[j]) {
                pref[j + 1]++;
            }
        }

        // Longest suffix of s matched in each suffix of t
        for (int j = m - 1; j >= 0; j--) {
            suff[j] = suff[j + 1];

            if (suff[j + 1] < n &&
                s[n - 1 - suff[j + 1]] == t[j]) {
                suff[j]++;
            }
        }

        // Already a subsequence
        if (pref[m] == n) return true;

        // Try replacing one character of s
        for (int j = 0; j < m; j++) {
            if (pref[j] + suff[j + 1] >= n - 1) {
                return true;
            }
        }

        return false;
    }
};