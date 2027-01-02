class Solution {
public:
    int secondHighest(string s) {
        int max1 = -1, max2 = -1;

        for (char c : s) {
            if (c < '0' || c > '9') continue;

            int d = c - '0';
            if (d > max1) {
                max2 = max1;
                max1 = d;
            } else if (d > max2 && d < max1) {
                max2 = d;
            }
        }
        return max2;
    }
};