class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        if (isRowValid(board) + isColumnValid(board) + isCubeValid(board) == 3){
            return true;
        }
        return false;
    }
    bool isRowValid(vector<vector<char>>& board){
        unordered_map<char,int>mp;
        for (int i = 0; i<board.size();i++){
            for (int j = 0; j<board[i].size();j++){
                if (board[i][j] == '.') continue;
                if (mp[board[i][j]]++ == 1) return false;
            }
            mp.clear();
        }
        return true;
    }
    bool isColumnValid(vector<vector<char>>& board){
        unordered_map<char,int>mp;
        for (int i = 0; i<board.size();i++){
            for (int j = 0; j<board[i].size();j++){
                if (board[j][i] == '.') continue;
                if (mp[board[j][i]]++ == 1) return false;
            }
            mp.clear();
        }
        return true;
    }
    bool isCubeValid(vector<vector<char>>& board){
        unordered_map<string,unordered_map<char,int>>mp;
        int row_index = 0;
        int col_index = 0;
        for (int i = 0; i<board.size();i++){
            for (int j = 0; j<board[i].size();j++){
                if (board[i][j] == '.') continue;
                row_index = i/3;
                col_index = j/3;
                string unite = to_string(row_index) + to_string(col_index);
                if ( mp[unite][board[i][j]]++ == 1 ) return false;
            }
        }
        return true;
    }
};