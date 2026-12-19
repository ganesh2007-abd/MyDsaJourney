class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        for(auto st : words){
            temp+=st;
            if(temp == s) return true;
        }
        return false;
    }
};