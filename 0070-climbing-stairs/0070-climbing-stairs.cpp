class Solution {
public:
    int climbStairs(int n) {
        if(n <= 3)return n;
        int pre2 = 1, pre1 = 2;
        int curr = 0;
        for(int i = 3; i <= n; i++){
            curr = pre2 + pre1;
            pre2 = pre1;
            pre1 = curr;
        }
        return curr;
    }
};