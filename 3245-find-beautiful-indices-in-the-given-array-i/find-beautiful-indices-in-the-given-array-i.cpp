class Solution {
public:

    vector<int> findlps(string s,int patlen){
        int n = s.size();
        vector<int> lps(n,0);
        for(int i=1;i<n;i++){
            int prev = lps[i-1];
            while(prev > 0 && s[prev] != s[i]){
                prev = lps[prev-1];
            }
            lps[i] = prev + (s[i] == s[prev] ? 1 : 0);
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(lps[i] == patlen){
                ans.push_back(i-2*patlen);
            }
        }
        return ans;
    }

    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int> ai = findlps(a+"$"+s,a.size());
        vector<int> bi = findlps(b+"$"+s,b.size());
        vector<int> ans;
        for(auto num : ai){
            int low = 0;
            int high = bi.size()-1;
            while(low <= high){
                int mid = low + (high - low)/2;
                if(bi[mid] == num){
                    low = mid;
                    high = mid;
                    break;
                }
                else if(bi[mid] > num){
                    high = mid - 1;
                }
                else{
                    low = mid+1;
                }
            }
            if(low < bi.size() && abs(num-bi[low]) <= k){
                ans.push_back(num);
            }
            else if(high >= 0 && abs(num-bi[high]) <= k){
                ans.push_back(num);
            }
        }
        return ans;
    }
};