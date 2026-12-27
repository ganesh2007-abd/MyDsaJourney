class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        map<pair<int,int>,long long> prev;
        long long ans = 0;
        for(auto x : nums){
            map<pair<int,int>,long long> curr;
            curr[{x,x}]++;
            for(auto p : prev){
                int a = (p.first.first) & x;
                int g = gcd(p.first.second,x);
                int cnt = p.second;
                curr[{a,g}] += cnt;
            }
            for(auto p : curr){
                int a = p.first.first;
                int g = p.first.second;
                if(a == g){
                    ans += p.second;
                }
            }
            prev = curr;
        }
        return ans;

    }
};