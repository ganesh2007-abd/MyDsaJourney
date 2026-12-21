class Solution {
public:
    string s1, s2;
    int n, m;
    int8_t dp[41][41][2001];

    bool solve(int i, int j, int diff) {
        if(i == n && j == m)
            return diff == 0;

        if(dp[i][j][diff + 1000] != -1)
            return dp[i][j][diff + 1000];

        if(diff <= 0 && i < n && isdigit(s1[i])) {
            int num = 0;

            for(int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if(solve(k + 1, j, diff + num))
                    return dp[i][j][diff + 1000] = 1;
            }
        }

        if(diff >= 0 && j < m && isdigit(s2[j])) {
            int num = 0;

            for(int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if(solve(i, k + 1, diff - num))
                    return dp[i][j][diff + 1000] = 1;
            }
        }

        if(diff > 0 && j < m && isalpha(s2[j])) {
            if(solve(i, j + 1, diff - 1))
                return dp[i][j][diff + 1000] = 1;
        }

        if(diff < 0 && i < n && isalpha(s1[i])) {
            if(solve(i + 1, j, diff + 1))
                return dp[i][j][diff + 1000] = 1;
        }

        if(diff == 0 && i < n && j < m &&
           isalpha(s1[i]) && s1[i] == s2[j]) {

            if(solve(i + 1, j + 1, 0))
                return dp[i][j][diff + 1000] = 1;
        }

        return dp[i][j][diff + 1000] = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        this->s1 = s1;
        this->s2 = s2;

        n = s1.size();
        m = s2.size();

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 0);
    }
};