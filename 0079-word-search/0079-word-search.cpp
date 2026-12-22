class Solution {
public:
    bool find(int row, int col, vector<vector<char>>& board,
              string word, string temp, int idx) {

        if(idx == word.size()) return true;

        if(row < 0 || row >= board.size() ||
           col < 0 || col >= board[0].size())
            return false;

        if(board[row][col] != word[idx])
            return false;

        temp += word[idx];
        char ch = board[row][col];
        board[row][col] = '#';

        for(int i = -1; i <= 1; i++) {
            for(int j = -1; j <= 1; j++) {

                if(abs(i) + abs(j) == 1) {

                    int nrow = row + i;
                    int ncol = col + j;

                    if(find(nrow, ncol, board, word, temp, idx + 1))
                        return true;
                }
            }
        }

        board[row][col] = ch;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int m = board.size();
        int n = board[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(find(i, j, board, word, "", 0))
                    return true;
            }
        }

        return false;
    }
};