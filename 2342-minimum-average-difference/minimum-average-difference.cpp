class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n,0);
        vector<long long> suffix(n,0);
        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];
        for(int i=1;i<n;i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        for(int i=n-2;i>=0;i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
        long long avg_diff;
        long long mini = INT_MAX;
        int ans;
        for(int i=0;i<n;i++){
            long long a = prefix[i]/(i+1);
            long long b = (i == n-1) ? 0 : suffix[i+1]/(n-i-1);
            avg_diff = abs(a-b);
            if(mini > avg_diff){
                ans = i;
                mini = avg_diff;
            }
        }
        return ans;
    }
};