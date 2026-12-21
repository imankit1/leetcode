class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(); // row size
        int n = board[0].size(); // col size

        queue<pair<int,int>>q;
        //insert in queue all boundary 'O'
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                 if(i == 0 || j == 0 || i == m - 1 || j == n - 1){
                    if(board[i][j] == 'O') q.push({i, j});
                 }
            }
        }
        vector<vector<int>>visited(m, vector<int>(n, 0));
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            visited[r][c] = 1;

            int row[] = {0, 1, 0, -1};
            int col[] = {1, 0, -1, 0};

            for(int i = 0; i < 4; i++){
                int nrow = row[i] + r;
                int ncol = col[i] + c;

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && board[nrow][ncol] == 'O' && visited[nrow][ncol] == 0){
                    q.push({nrow, ncol});
                    // visited[nrow][ncol] = 1;
                }
            }
        }

        // if not visited and board is 'O' -> 'X'

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(!visited[i][j] && board[i][j] == 'O') board[i][j] = 'X';
            }
        }
    }
};