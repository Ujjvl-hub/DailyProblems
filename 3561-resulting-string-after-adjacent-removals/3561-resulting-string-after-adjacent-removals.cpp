class Solution {
public:
    string resultingString(string s) {
        string res;
        stack<int> st;

        for(int i=0;i<s.length();i++){
             if(!st.empty() &&
               (abs(s[i] - st.top()) == 1 ||
                abs(s[i] - st.top()) == 25)) {
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            res+=st.top();
            st.pop();

        }
        reverse(res.begin(),res.end());
        return res;
    }
};