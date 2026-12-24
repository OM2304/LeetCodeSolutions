class Solution {
public:
    int climbStairs(int n) {
        unordered_map<int,int> dp;
        dp[n] = 1;
        dp[n+1] = 0;
        dp[n+2] = 0;

        for(int i=n-1; i>=0; i--) {
            dp[i] = dp[i+1] + dp[i+2];
        }
        return dp[0];
    }
};