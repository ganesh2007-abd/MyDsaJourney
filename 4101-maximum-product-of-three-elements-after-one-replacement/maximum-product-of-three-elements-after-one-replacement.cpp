class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long n1 = abs(1LL*nums[0]*nums[1]);
        long long n2 = abs(1LL*nums[0]*nums[n-1]);
        long long n3 = abs(1LL*nums[n-1]*nums[n-2]);

        long long ans = max(n1,(max(n2,n3)));
        ans = ans * 1e5;
        return ans;
    }
};