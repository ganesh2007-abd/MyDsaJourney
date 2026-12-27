class Solution {
public:

    vector<int> z;

    vector<int> findz(string s){
        int n = s.size();
        vector<int> z(n,0);
        int l=0;int r = 0;
        for(int i=1;i<n;i++){
            if(i < r){
                z[i] = z[i-l];
                if(i + z[i] > r){
                    z[i] = r - i;
                }
            }
            while(i + z[i] < n && s[z[i]] == s[i+z[i]]) z[i]++;
            if(i + z[i] > r){
                l = i;
                r = i + z[i];
            }
        }
        return z;
    }

    int minimumTimeToInitialState(string word, int k) {
        z = findz(word);
        int cnt = 1;
        int i =k;
        int n = word.size();
        while(i < n){
            if(z[i] == n-i){
                break;
            }
            else{
                i += k;
                cnt++;
            }
        }
        return cnt;
    }
};