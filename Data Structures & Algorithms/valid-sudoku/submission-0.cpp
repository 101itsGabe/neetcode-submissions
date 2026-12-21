class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // I think im using a key<pair <int,int>> and val for coords
        // and holding each row and col in either a map or a set im
        // gonna do a map only because i know what that answer is and i want to
        // try

        vector<unordered_set<int>> rows(9);
        vector<unordered_set<int>> cols(9);
        unordered_map<int, unordered_set<int>> grid;

        // if the

        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if(board[r][c] == '.')
                    continue;
                int key = (r / 3) * 3 + c / 3;
                if (grid[key].contains(board[r][c]) ||                       rows[r].contains(board[r][c]) || 
                    cols[c].contains(board[r][c])) {
                    return false;
                }

                rows[r].insert(board[r][c]);
                cols[c].insert(board[r][c]);
                if (grid.contains(key)) {
                    grid[key].insert(board[r][c]);
                } else {
                    grid.insert({key, {board[r][c]}});
                }
            }
        }
        return true;
    }
};
