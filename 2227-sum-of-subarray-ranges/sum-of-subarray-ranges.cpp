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

    vector<int> findnge(vector<int> &nums){
        int n = nums.size();
        vector<int> nge(n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
            }
            nge[i] = st.empty()?n:st.top();
            st.push(i);
        }
        return nge;
    }

    vector<int> findpgee(vector<int> &nums){
        int n = nums.size();
        vector<int> pgee(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }
            pgee[i] = st.empty()?-1:st.top();
            st.push(i);
        }
        return pgee;
    }



    long long subArrayRanges(vector<int>& nums) {
        // long long ans = 0;
        // int n = nums.size();
        // for(int i=0;i+1<n;i++){
        //     int maxi = nums[i];
        //     int mini = nums[i];
        //     for(int j=i+1;j<n;j++){
        //         maxi = max(maxi,nums[j]);
        //         mini = min(mini,nums[j]);
        //         ans += (maxi-mini);
        //     }
        // }
        // return ans;
        vector<int> nse = findnse(nums);
        vector<int> psee = findpsee(nums);
        
        int n = nums.size();
        long long minis = 0;
        for(int i=0;i<n;i++){
            minis = (minis + ((nse[i] - i) * (i - psee[i]) * 1LL * nums[i]));
        }
        vector<int> nge = findnge(nums);
        vector<int> pgee = findpgee(nums);
        long long maxis = 0;
        for(int i=0;i<n;i++){
            maxis = maxis + ((nge[i] - i) * (i - pgee[i]) * 1LL * nums[i]);
        }
        return maxis - minis;
    }
};