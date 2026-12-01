class Solution {
public:

    long long countu(long long N,long long a,long long b,long long c){
        long long ret = 0;
        ret += N/a + N/b + N/c;
        ret -= N/lcm(a,b) + N/lcm(b,c) + N/lcm(c,a);
        ret += N/lcm(lcm(a,b),c);
        return ret;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        int l = 1;
        int r = 2*1e9;
        int ans=0;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(countu(mid,a,b,c) >= n){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        return ans;
    }
};