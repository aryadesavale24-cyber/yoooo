class Solution {
public:
    bool ifsafe(vector<vector<char>>& board, int row, int col, char d) {

        for(int i = 0; i < 9; i++) {
            if(board[row][i] == d) return false;
        }

        for(int i = 0; i < 9; i++) {
            if(board[i][col] == d) return false;
        }

        int sc = (col / 3) * 3;
        int sr = (row / 3) * 3;

        for(int i = sr; i <= sr + 2; i++) {
            for(int j = sc; j <= sc + 2; j++) {
                if(board[i][j] == d) {
                    return false;
                }
            }
        }

        return true;
    }

    bool helper(vector<vector<char>>& board, int row, int col) {

        if(row == 9) return true;

        int r = row;
        int c = col + 1;

        if(col == 9) {
            r = row + 1;
            c = 0;
        }

        if(board[row][col] != '.') {
            return helper(board, r, c);
        }

        for(char d = '1'; d <= '9'; d++) {

            if(ifsafe(board, row, col, d)) {

                board[row][col] = d;

                if(helper(board, r, c)) {
                    return true;
                }

                board[row][col] = '.';
            }
        }

        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        helper(board, 0, 0);
    }
};