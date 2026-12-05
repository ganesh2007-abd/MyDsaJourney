class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        for(auto c : s){
            if(!st.empty()){
                char tp = st.top();
                if(abs(tp - c) == 1 || (tp == 'a' && c == 'z') || (tp == 'z' && c == 'a')){
                    st.pop();
                }
                else{
                    st.push(c);
                }
            }
            else{
                st.push(c);
            }
        }
        string res= "";
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};