class Solution {
public:
    bool valid(int i, int j, int n, int m) {
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int x[4] = {-1, 1, 0, 0};
        int y[4] = {0, 0, -1, 1};
        int fresh = 0;

        int res = 0;
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n);
        for(int i=0; i<n; i++) {
            vector<bool> t(m, 0);
            vis[i] = t;
        }

        queue<vector<int>> q;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j]==2) {
                    q.push({i,j});
                }
                else if(grid[i][j]==1) {
                    fresh++;
                }
            }
        }

        while(!q.empty()) {
            vector<vector<int>> cells;
            bool rooten = false;
            while(!q.empty()) {
                cells.push_back(q.front());
                q.pop();
            }

            for(vector<int> cell : cells) {
                for(int k=0; k<4; k++) {
                    int row = cell[0] + x[k];
                    int col = cell[1] + y[k];
                    if(valid(row, col, n, m) && grid[row][col]==1 && vis[row][col]==0) {
                        grid[row][col] = 2;
                        vis[row][col] = 1;
                        q.push({row, col});
                        rooten = true;
                        fresh--;
                    }
                    
                }
                
            }
            if(rooten) res++;
        }
        if(fresh) return -1;
        return res;
    }
};