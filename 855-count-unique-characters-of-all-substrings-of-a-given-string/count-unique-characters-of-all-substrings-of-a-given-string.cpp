class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        long long ans = 0;
        unordered_map<int,int> mpp;

        vector<int> next(n, n);

        for(int i=n-1;i>=0;i--){
            if(mpp.find(s[i]) != mpp.end()){
                next[i] = mpp[s[i]];
            }
            mpp[s[i]] = i;
        }

        mpp.clear();

        for(int i=0;i<n;i++){
            if(mpp.find(s[i]) == mpp.end()){
                ans += 1LL*(next[i]-i)*(i+1);
            }
            else{
                ans += 1LL*(next[i]-i)*(i-mpp[s[i]]);
            }
            mpp[s[i]] = i;
        }

        return ans;
    }
};