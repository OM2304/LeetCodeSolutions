class Solution {
public: 
    bool valid(int r, int c, int n, int m) {
        if(r>=n || r<0 || c>=m || c<0) return false;
        return true;
    }
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> res(n, vector<int> (m, 1e8)) ;

        int x[4] = {1, -1, 0, 0};
        int y[4] = {0, 0, 1, -1};

        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq;
        pq.push({grid[0][0], {0 ,0}});
        res[0][0] = grid[0][0];

        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            int money = p.first;
            int row = p.second.first;
            int col = p.second.second;

            if(money > res[row][col]) continue;

            for(int i=0; i<4; i++) {
                int r = row + x[i];
                int c = col + y[i];

                if(!valid(r, c, n, m)) continue;

                int new_money = max(money, grid[r][c]);
                if(new_money<res[r][c]) {
                    res[r][c]  = new_money;
                    pq.push({new_money, {r,c}});
                }
            }
        }
        return res[n-1][m-1];
    }
};