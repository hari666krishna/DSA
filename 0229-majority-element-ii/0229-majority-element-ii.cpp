class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans;
        map<int,int>mp;
        for(auto&x :nums){
            mp[x]++;
        }
        n = n / 3;
        for(auto &x:mp){
            if(x.second > n)ans.push_back(x.first);
        }
        return ans;
    }
};