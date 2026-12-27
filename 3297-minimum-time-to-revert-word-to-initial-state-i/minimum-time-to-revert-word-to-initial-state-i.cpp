class Solution {
public:

    bool check(string s,int i,int n){
        int j = 0;
        while(i < n){
            if(s[i] != s[j]){
                return false;
            }
            else{
                i++;
                j++;
            }
        }
        return true;
    }

    int minimumTimeToInitialState(string word, int k) {
        int n = word.size();
        int cnt = 1;
        int i = k;
        while(i < n){
            if(check(word,i,n)){
                break;
            }
            else{
                i += k;
                cnt++;
            }
        }
        return cnt;
    }
};