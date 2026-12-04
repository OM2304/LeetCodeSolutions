class Solution {
public:
    int maxDistinct(string s) {
        vector<bool> vis(26, 0);
        int res = 0;

        for(char c : s) {
            int idx = c - 'a';

            if(vis[idx]==0) {
                res++;
                vis[idx] = true;
            }
        }
        return res;
    }
};