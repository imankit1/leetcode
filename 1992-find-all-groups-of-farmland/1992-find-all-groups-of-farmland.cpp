class Solution {
public:

int m, n;
void dfs(int row, int col, int srow, int scol, int& erow, int& ecol, vector<vector<int>>& land){
    
    // if(row >= m) return;
    // if(col >= n) return;
    erow = max(erow, row);
    ecol = max(ecol, col);

    land[row][col] = 0;

    int drow[] = {0, 1, 0, -1};
    int dcol[] = {1, 0, -1, 0};
    for(int i = 0; i < 2; i++){
        int nrow = drow[i] + row;
        int ncol = dcol[i] + col;

        if(nrow >= 0 && ncol >= 0 && nrow < m && ncol < n && land[nrow][ncol] == 1){
            dfs(nrow, ncol, srow, scol, erow, ecol, land);
        }
    }
    
}

void bfs(int row, int col, int srow, int scol, int& erow, int& ecol, vector<vector<int>>& land){
    


    queue<pair<int,int>>q;
    q.push({row, col});
    
    while(!q.empty()){
        pair<int, int>it = q.front();
        q.pop();

    erow = max(erow, it.first);
    ecol = max(ecol, it.second);

    int drow[] = {0, 1, 0, -1};
    int dcol[] = {1, 0, -1, 0};

    for(int i = 0; i < 2; i++){
        int nrow = drow[i] +  it.first;
        int ncol = dcol[i] + it.second;

        if(nrow >= 0 && ncol >= 0 && nrow < m && ncol < n && land[nrow][ncol] == 1){
            // dfs(nrow, ncol, srow, scol, erow, ecol, land);

            land[nrow][ncol] = 0;
            q.push({nrow, ncol});
        }
    }
    }
}



    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>res;
        m = land.size(), n = land[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
            if(land[i][j] == 1){
                int srow = i, scol = j;
                int erow = i, ecol = j;
                bfs(i, j, srow, scol, erow, ecol, land);
                res.push_back({srow, scol, erow, ecol});
            }
            }
        }
        return res;
    }
};