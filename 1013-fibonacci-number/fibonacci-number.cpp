class Solution {
public:
    int fib(int n) {
        if(n==1 || n==0) return n;
        int prev = 1;
        int prev_prev = 0;
        for(int i=2; i<=n; i++) {
            int ans = prev + prev_prev;
            prev_prev = prev;
            prev = ans;
        }
        return prev;
    }
};