class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        unordered_map <int,int> mpp;
        for(int i=0;i<n;i++){
            if(mpp.find(s[i]) == mpp.end()){
                ans += (1LL * (n-i)*(i+1));
                mpp[s[i]] = i;
            } 
            else{
                ans += (1LL * (n-i)*(i-mpp[s[i]]));
                mpp[s[i]] = i;
            }
        }
        return ans;
    }
};