class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> ans;
        for(auto&x: asteroids) {
            if (x > 0)
                st.push(x);
            else {
                while (1) {
                    if (st.empty() == true) {
                        st.push(x);
                        break;
                    } else if (st.top() < 0) {
                        st.push(x);
                        break;
                    } else {
                        int cmass = abs(x);
                        if (st.top() == cmass) {
                            st.pop();
                            break;
                        } else {
                            if (st.top() > cmass) {
                                break;
                            } else {
                                st.pop();
                            }
                        }
                    }
                }
            }
        }
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};