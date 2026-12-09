class Solution {
public:

    bool canconvert(string s,string sub,unordered_map<int,unordered_set<int>>& mpp,int n){
        for(int i=0;i<n;i++){
            if(s[i] == sub[i]) continue;
            if(!mpp[sub[i]].count(s[i])){
                return false;
            }
        }
        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = sub.size();
        int n = s.size();
        unordered_map<int,unordered_set<int>> mpp;
        for(auto p : mappings){
            mpp[p[0]].insert(p[1]);
        }
        for(int i=0;i+m<=n;i++){
            string s1 = s.substr(i,m);
            if(canconvert(s1,sub,mpp,m)) return true;
        }
        return false;
    }
};