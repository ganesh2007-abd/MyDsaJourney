class Solution {
public:
    vector<int> queen;

    bool check(int row,int col){
        for(int i = 0;i<row;i++){
            int prevrow = i;
            int prevcol = queen[i];
            if(prevcol == col || abs(prevrow - row) == abs(prevcol - col)){
                return false;
            }
        }
        return true;
    }

    int rec(int level,int n){
        if(level == n){
            return 1;
        }
        int ans = 0;
        for(int col = 0;col < n;col++){
            if(check(level,col)){
                queen[level] = col;
                ans += rec(level+1,n);
                queen[level] = -1;
            }
        }
        return ans;
    }

    int totalNQueens(int n) {
        queen.resize(n,-1);
        return rec(0,n);
    }
};