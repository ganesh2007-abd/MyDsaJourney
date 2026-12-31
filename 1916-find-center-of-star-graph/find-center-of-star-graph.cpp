class Solution {
public:


    int findCenter(vector<vector<int>>& edges) {
        
        vector<int> degree(100001,0);
        for(auto e : edges){
            int x = e[0];
            int y = e[1];
            degree[x]++;
            degree[y]++;
            if(degree[x] > 1){
                return x;
            }
            if(degree[y] > 1){
                return y;
            }
        }
        return -1;
    }
};