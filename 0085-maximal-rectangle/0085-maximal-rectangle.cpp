class Solution {
public:
    vector<int> nearestSmallerRight(vector<int>& arr) {
        // code here
        stack<int> st;
        int n = arr.size();

        vector<int> ans(n);
        for (int i = n - 1; i >= 0; i--) {
            if (i == n - 1) {
                ans[i] = n;
                st.push(i);
            } else {
                while (arr[st.top()] >= arr[i]) {
                    st.pop();
                    if (st.empty() == true)
                        break;
                }
                if (st.empty() == true)
                    ans[i] = n;
                else
                    ans[i] = st.top();
                st.push(i);
            }
        }
        return ans;
    }
    vector<int> nearestSmallerLeft(vector<int>& arr) {
        // code here
        stack<int> st;
        int n = arr.size();

        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            if (i == 0) {
                ans[i] = -1;
                st.push(i);
            } else {
                while (arr[st.top()] >= arr[i]) {
                    st.pop();
                    if (st.empty() == true)
                        break;
                }
                if (st.empty() == true)
                    ans[i] = -1;
                else
                    ans[i] = st.top();
                st.push(i);
            }
        }
        return ans;
    }
    int largestRectangleArea(vector<int>& heights) {
        vector<int>left = nearestSmallerLeft(heights);
        vector<int>right = nearestSmallerRight(heights);
        int ans = 0;
        for(int i = 0; i < heights.size(); i++){
            int width = right[i] - left[i] - 1;
            int area = heights[i] * width;
            ans = max(ans,area);
        }
        return ans;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>>heights(n,vector<int>(m));
        for(int j = 0; j < m; j++){
            int count = 0;
            for(int i = 0; i < n; i++){
                if(matrix[i][j] == '1')count++;
                else count = 0;
                heights[i][j] = count;
            }
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            int area = largestRectangleArea(heights[i]);
            ans = max(ans,area);
        }
        return ans;
    }
};