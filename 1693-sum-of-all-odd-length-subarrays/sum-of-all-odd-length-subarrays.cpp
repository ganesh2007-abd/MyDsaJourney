class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        // int n = arr.size();
        // int sum = 0;
        // for(int l = 1;l<=n;l+=2){
        //     for(int i=0;i<n;i++){
        //         int j = i + l - 1;
        //         if(j>=n) break;
        //         for(int r = i;r<=j;r++){
        //             sum += arr[r];
        //         }
        //     }
        // }
        // return sum;


        //optimal approach

        int sum = 0;
        int n = arr.size();
        for(int i=0;i<n;i++){
            int ssc = (n-i)/2 + (n-i)%2;

            sum += ssc*arr[i];

            int ossce = (n-i)/2 + (n-i)%2;
            int essce = (n-i)/2;

            int osssc = (i/2) + (i%2);
            int esssc = (i/2);

            sum += ossce*esssc*arr[i];
            sum += essce*osssc*arr[i];


        }
        return sum;
    }
};