class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        

        for(int r = 0; r < rows; r++){
            unordered_set<char> s;
            for(int c = 0; c < cols; c++){
                if(board[r][c] != '.'){
                    if(s.count(board[r][c])){
                        return false;
                    }
                    s.insert(board[r][c]);
                }
            }
        }

        for(int c = 0; c < cols; c++){
            unordered_set<char> s;
            for(int r = 0; r < rows; r++){
                if(board[r][c] != '.'){
                    if(s.count(board[r][c])){
                        return false;
                    }
                    s.insert(board[r][c]);
                }
            }
        }

        for(int i = 0; i < 9; i += 3){
            for(int j = 0; j < 9; j += 3){
                unordered_set<char> s;
                for(int r = i; r < i + 3; r++){
                    for(int c = j; c < j + 3; c++){
                        if(board[r][c] != '.'){
                            if(s.count(board[r][c])){
                                return false;
                            }   
                            s.insert(board[r][c]);
                        }
                    }

                }
            }
        }


        
        return true;
    }
};
