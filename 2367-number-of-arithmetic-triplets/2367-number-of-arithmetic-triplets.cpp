class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
       int n = nums.size();
       int tot = 0;
       set<int>seen (nums.begin(), nums.end());
       for(int i = 0; i < n; i++){
            if(seen.count(nums[i] + diff) && seen.count(nums[i] + 2 * diff))tot++;
        }
        return tot; 
    }
};