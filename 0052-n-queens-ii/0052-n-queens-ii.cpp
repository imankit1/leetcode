class Solution {
public:
bool isSafe(int row, int col, vector<string>&board, int n){
    // up 
    for(int i = row; i >= 0; i--){
        if(board[i][col] == 'Q') return false;
    }

    //down
    for(int i = row; i < n; i++){
        if(board[i][col] == 'Q') return false;
    }

    //left

    for(int i = col; i >= 0; i--){
        if(board[row][i] == 'Q') return false;
    }

    //right 

    for(int i = col; i < n; i++){
        if(board[row][i] == 'Q') return false;
    }

    int drow = row;
    int dcol = col;

        //ne
    while(drow >= 0 && dcol < n){
        if(board[drow][dcol] == 'Q') return false;
        drow--;
        dcol++;
    }

    // se
    drow = row;
    dcol= col;

    while(drow > n && dcol > n){
        if(board[drow][dcol] == 'Q') return false;
        drow++;
        dcol++;
    }

    //sw

    drow = row;
    dcol = col;

    while(drow < n && dcol >= 0){
        if(board[drow][dcol] == 'Q') return false;
        drow++;
        dcol--;
    }

    //nw

    drow = row;
    dcol = col;

    while(drow >= 0 && dcol >= 0){
         if(board[drow][dcol] == 'Q') return false;
        drow--;
        dcol--;
    }
    return true;
}

    void solve(int row, vector<string>&board, int n, int& sol){
        if(row == n){
            sol++;
            return;
        }
        for(int col = 0; col < n; col++){
            if(isSafe(row, col, board, n)){
                board[row][col] = 'Q';
                solve(row + 1, board, n, sol);
                board[row][col] = '.';
            }
        }
    }
    int totalNQueens(int n) {
        int sol = 0;
        vector<string>board(n);
        string s(n, '.');
        for(int i = 0; i < n; i++){
            board[i] = s;
        }

        solve(0, board, n, sol);
        return sol;

    }
};