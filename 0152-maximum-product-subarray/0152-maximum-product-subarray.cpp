class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int pref = 1, suff = 1;
        int mx = INT_MIN;
        for(int i = 0; i < n; i++){
            if(pref == 0)pref = 1;
            if(suff == 0)suff =1;
            pref *= nums[i];
            suff *= nums[n - i -1];
            mx = max(mx, max(pref, suff));
        }
        return mx;
    }
};