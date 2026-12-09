class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_set<char> row[9];
        unordered_set<char> col[9];
        unordered_set<char> boxes[9];

        for (int i = 0; i < board.size(); i++) {

            for (int j = 0; j < board[0].size(); j++) {

                int boardValue = board[i][j];
                if (boardValue == '.')
                    continue;
                
                int boxIndex = (i / 3) * 3 + (j / 3);

                if (row[i].count(boardValue) ||
                      col[j].count(boardValue) ||
                      boxes[boxIndex].count(boardValue))
                    return false;

                row[i].insert(boardValue);
                col[j].insert(boardValue);
                boxes[boxIndex].insert(boardValue);
                
            }
        }

        return true;
        
    }
};