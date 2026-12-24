class Solution {
public:
    unordered_map<int,int> dp;
    int fun(int i, int n) {
        if(i==n) return 1;
        if(i>n) return 0;

        if(dp.find(i) != dp.end()) return dp[i];

        int a1 = fun(i+1, n);
        int a2 = fun(i+2, n);
        int ans = a1 + a2;
        dp[i] = ans;
        return ans;
    }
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