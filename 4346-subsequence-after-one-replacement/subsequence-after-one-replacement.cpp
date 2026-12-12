class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int i = 0, j = 0;

        if (n > t.size()) return false;

        for (char c : t) {
            if (s[j] == c) {
                j++;
            }

            j = max(j, i + 1);

            if (s[i] == c) {
                i++;
            }

            if (j == n) return true;
        }

        return false;
    }
};