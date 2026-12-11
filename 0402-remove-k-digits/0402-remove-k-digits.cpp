class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char>st;
        int n = num.size();
        for(int i = 0; i < n; i++){
            while(!st.empty() && k > 0 && num[i] < st.top()){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        while(k > 0){
            st.pop();
            k--;
        }
        string s = "";
        while(!st.empty()){
            s += st.top();
            st.pop();
        }
        if(s.size() == 0)return "0";
        while(s[s.size()-1] == '0'){
            s.pop_back();
            if(s.size() == 0)break;
        }
        if(s.size() == 0)return "0";
        reverse(s.begin(), s.end());
        return s;
    }
};