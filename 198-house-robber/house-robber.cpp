class Solution {
public:
    unordered_map<int, int> dp;
    int fun(vector<int> &nums, int i, int n) {
        if(i==n) return nums[i];
        if(i>n) return 0;

        if(dp.find(i)!=dp.end()) return dp[i];

        int a1 =  fun(nums, i+2, n);
        int a2 =  fun(nums, i+3, n);
        int ans = nums[i] + max(a1, a2);
        dp[i] = ans;
        return ans;
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        int a1 = fun(nums, 0, n-1);
        int a2 = fun(nums, 1, n-1);
        return max(a1, a2);
    }
};
