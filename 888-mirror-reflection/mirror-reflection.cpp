class Solution {
public:
    int mirrorReflection(int p, int q) {
        int lcm = p*q/gcd(p,q);
        int n = lcm/p;
        int m = lcm/q;
        if(n%2==1 && m%2==1){
            return 1;
        }
        else if(n%2==0 && m%2==1){
            return 0;
        }
        else if(n%2==1 && m%2==0){
            return 2;
        }
        return -1;
    }
};