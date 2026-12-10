class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;
        for(int l = 1;l<=n;l+=2){
            for(int i=0;i<n;i++){
                int j = i + l - 1;
                if(j>=n) break;
                for(int r = i;r<=j;r++){
                    sum += arr[r];
                }
            }
        }
        return sum;
    }
};