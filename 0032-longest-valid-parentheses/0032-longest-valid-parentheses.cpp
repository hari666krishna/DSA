class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int>st;
        int ans = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(')st.push(i);
            else{
                if(st.empty())st.push(i);
                else if(s[st.top()] == '('){
                    st.pop();
                    if(st.empty() == true)ans = max(ans,i+1);
                    else ans = max(ans,i - st.top());
                }
                else st.push(i);
            }
        }
        return ans;
    }
};