class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_map<int, int>> row(9);
        vector<unordered_map<int, int>> col(9);
        vector<unordered_map<int, int>> box(9);

        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[0].size(); j++){
                if(board[i][j]=='.') continue;

                int num = board[i][j]-'0';
                int index= (i/3)*3+ j/3;

                row[i][num]++;
                col[j][num]++;
                box[index][num]++;

                if(row[i][num]>1 || col[j][num]>1 || box[index][num]>1){
                    return false;
                }
            }
        }
        return true;

    }
};
