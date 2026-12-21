class Solution {
public:


    vector<int> findpsee(vector<int> &nums){
        int n = nums.size();
        vector<int> psee(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }
            psee[i] = st.empty()?-1:st.top();
            st.push(i);
        }
        return psee;
    }

    vector<int> findnse(vector<int>& nums){
        int n = nums.size();
        vector<int> nse(n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            nse[i] = st.empty()?n:st.top();
            st.push(i);
        }
        return nse;
    }

    int sumSubarrayMins(vector<int>& nums) {
        const int MOD = (int)1e9+7;
        vector<int> nse = findnse(nums);
        vector<int> psee = findpsee(nums);
        int n = nums.size();
        long long ans = 0;
        for(int i=0;i<n;i++){
            int left = i - psee[i];
            int right = nse[i] - i;
            ans = ((ans + (left * right * 1LL * nums[i]))%MOD)%MOD;
        }
        return ans;
    }
};