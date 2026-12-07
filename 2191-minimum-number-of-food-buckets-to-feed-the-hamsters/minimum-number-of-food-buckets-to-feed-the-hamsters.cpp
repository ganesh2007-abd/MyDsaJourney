class Solution {
public:
    int minimumBuckets(string hamster) {
        int n = hamster.size();
        if(n==1){
            if(hamster[0] == 'H'){
                return -1;
            }
        }
        if(hamster.size() > 1){
            if((hamster[0] == 'H' && hamster[1] == 'H') || (hamster[n-1] == 'H' && hamster[n-2] == 'H')){
                return -1;
            }
        }
        if(n>2){
            for(int i=1;i<n-1;i++){
                if(hamster[i] == 'H' && hamster[i-1] == 'H' && hamster[i+1] == 'H'){
                    return -1;
                }
            }
        }
        int consec = 0;
        int tot = 0;
        int i = 0;
        int ans = 0;
        while(i<n){
            if(hamster[i] == 'H' && hamster[i+1] == '.' && hamster[i+2] == 'H'){
                consec++;
                i = i+3;
            }
            else{
                i++;
            }
        }
        for(int i=0;i<n;i++){
            if(hamster[i] == 'H'){
                tot++;
            }
        }
        ans += consec;
        ans += (tot-2*consec);
        return ans;
    }
};