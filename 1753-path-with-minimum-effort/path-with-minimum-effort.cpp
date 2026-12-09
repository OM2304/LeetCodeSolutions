class Solution {
public:
    bool valid(int r, int c, int n, int m) {
        if(r<0 || r>=n || c<0 || c>=m) return false;
        return true;
    }
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> res(n, vector<int> (m, INT_MAX));

        int x[4] = {1, -1, 0, 0};
        int y[4] = {0, 0, 1, -1};

        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq;
        res[0][0] = 0;
        pq.push({0, {0,0}});

        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            int dis = p.first;
            int row = p.second.first;
            int col = p.second.second;

            if(dis > res[row][col]) continue;
            
            if(row == n-1 && col == m-1) return dis;
            
            for(int i=0; i<4; i++) {
                int r = row + x[i];
                int c = col + y[i];

                if(!valid(r, c, n, m)) continue;
                int abs_diff = abs(heights[row][col] - heights[r][c]);
                int new_wt = max(abs_diff, dis);

                if(new_wt < res[r][c]) {
                    res[r][c] = new_wt;
                    pq.push({new_wt, {r,c}});
                }
            }
        }
        return res[n-1][m-1];
    }
};