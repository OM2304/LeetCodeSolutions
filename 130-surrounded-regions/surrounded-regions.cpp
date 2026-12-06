class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int row, int col, int n, int m) {
        if(row>=0 && row<n && col>=0 && col<m) return true;
        return false;
    }
    void dfs(vector<vector<char>> &a, int r, int c, vector<vector<int>> &vis, int n, int m) {
        vis[r][c] = 1;
        a[r][c] =  '#';

        for(int i=0; i<4; i++) {
            int row = r + x[i];
            int col = c + y[i];

            if(valid(row,col, n, m) && a[row][col]=='O' && vis[row][col]==0) {
                dfs(a, row, col, vis, n, m);
            }
        }
        return;
    }

    void solve(vector<vector<char>>& board) {
        if(board.empty()) return;
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if((i==n-1 || j==m-1 ||i==0 || j==0) && board[i][j]=='O' && vis[i][j]==0) {
                    dfs(board, i, j, vis, n, m);
                }
            }
        }

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(board[i][j]=='#') {
                    board[i][j] = 'O';
                }
                else if(board[i][j]=='O') {
                    board[i][j] = 'X';
                }
            }
        }
    }
};