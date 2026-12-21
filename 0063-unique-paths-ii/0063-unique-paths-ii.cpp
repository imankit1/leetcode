class Solution {
public:
    int m;
    int n;
    vector<vector<int>>dp;
    int solve(int r, int c, vector<vector<int>>& mat){
        //base case
        if(r >= m || c >= n){
            return 0;
        }
        if(r == m - 1 && c == n - 1 && mat[r][c] == 0) return 1;
        if(dp[r][c] != -1) return dp[r][c];
        if(mat[r][c] == 1) return 0;
        int right = solve(r, c + 1, mat);
        int down = solve(r + 1, c, mat);
        return dp[r][c] = right + down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& mat) {
        m = mat.size(); //row
        n = mat[0].size(); //col
        dp.assign(100, vector<int>(100, -1));
        return solve(0, 0, mat);
    }
};