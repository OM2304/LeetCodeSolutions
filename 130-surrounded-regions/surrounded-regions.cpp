class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int row, int col, int n, int m) {
        if(row>=0 && row<n && col>=0 && col<m) return true;
        return false;
    }
    void dfs(vector<vector<char>> &a, int r, int c, int n, int m) {
        a[r][c] =  '#';

        for(int i=0; i<4; i++) {
            int row = r + x[i];
            int col = c + y[i];

            if(valid(row, col, n, m) && a[row][col]=='O') {
                dfs(a, row, col, n, m);
            }
        }
        return;
    }

    void solve(vector<vector<char>>& board) {
        if(board.empty()) return;
        int n = board.size();
        int m = board[0].size();

        for(int i=0; i<n; i++) {
            if(board[i][0]=='O') dfs(board, i, 0, n, m);
            if(board[i][m-1]=='O') dfs(board, i, m-1, n, m);
        }

        for(int j=0; j<m; j++) {
            if(board[0][j]=='O') dfs(board, 0, j, n, m);
            if(board[n-1][j]=='O') dfs(board, n-1, j, n, m);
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