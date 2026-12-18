class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> pre(n+1, 0);
        vector<long long> pc(n+1, 0);

        for(int i=0;i<n;i++){
            pre[i+1] = pre[i] + nums[i];
            pc[i+1] = pc[i] + cost[i];
        }

        vector<long long> dp(n+1, LLONG_MAX);
        dp[0] = 0;

        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                long long curr = pre[i]*(pc[i]-pc[j])
                               + 1LL*k*(pc[n]-pc[j]);

                dp[i] = min(dp[i], dp[j]+curr);
            }
        }

        return dp[n];
    }
};