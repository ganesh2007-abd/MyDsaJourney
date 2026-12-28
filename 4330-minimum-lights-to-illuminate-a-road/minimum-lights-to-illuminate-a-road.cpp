class Solution {
public:
    int minLights(vector<int>& arr) {
        int sum = -1;
        int n = arr.size();
        int ans = 0;
        vector<bool> vis(n, false);

        for(int i=0;i<n;i++){
            sum--;

            if(arr[i] != 0){
                sum = max(sum, arr[i]);
            }

            if(sum >= 0){
                vis[i] = true;
            }
        }

        sum = -1;

        for(int i=n-1;i>=0;i--){
            sum--;

            if(arr[i] != 0){
                sum = max(sum, arr[i]);
            }

            if(sum >= 0){
                vis[i] = true;
            }
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};