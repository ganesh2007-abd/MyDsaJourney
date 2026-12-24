class Solution {
public:

    vector<int> zmatch(string s){
        int n = s.size();
        vector<int> z(n,0);

        int l=0;
        int r=0;

        for(int i=1;i<n;i++){
            if(i < r){
                z[i] = z[i-l];
                if(i + z[i] > r ){
                    z[i] = r - i;
                }
            }
            while(i + z[i] < s.size() && s[z[i]] == s[i + z[i]]) z[i]++;
            if(i + z[i] > r){
                l = i;
                r = i + z[i];
            }
        }
        return z;
    }

    bool repeatedSubstringPattern(string s) {
        int n = s.size();
        vector<int> z = zmatch(s);

        for(int i = 1; i < n; i++){
            if(z[i] == n - i && n % i == 0){
                return true;
            }
        }

        return false;
    }
};