class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int>st;
        vector<int>answer(n);
        for(int i = n - 1; i >= 0; i--){
            if(i == n-1){
                answer[i] = 0;
                st.push(i);
            }
            else{
                while(!st.empty() && temperatures[st.top()] <= temperatures[i]){
                    st.pop();
                    if(st.empty() == true)break;
                }
                if(st.empty() == true)answer[i] = 0;
                else answer[i] = st.top() - i;
                st.push(i);
            }
        }
        return answer;
    }
};