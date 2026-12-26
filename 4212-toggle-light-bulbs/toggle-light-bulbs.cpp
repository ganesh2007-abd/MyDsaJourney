class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101,0);
        vector<int> ans = {};
        for(auto num : bulbs){
            freq[num]++;
        }
        for(int i=0;i<=100;i++){
            if(freq[i] % 2 == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};