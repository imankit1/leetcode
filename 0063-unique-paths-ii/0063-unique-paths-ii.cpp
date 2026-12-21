class Solution {
public:
    int m;
    int n;
    vector<vector<int>> dp;
    int solve(int r, int c, vector<vector<int>>& mat) {
        // base case
        if (r >= m || c >= n) {
            return 0;
        }
        if (r == m - 1 && c == n - 1 && mat[r][c] == 0)
            return 1;
        if (dp[r][c] != -1)
            return dp[r][c];
        if (mat[r][c] == 1)
            return 0;
        int right = solve(r, c + 1, mat);
        int down = solve(r + 1, c, mat);
        return dp[r][c] = right + down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& mat) {
        m = mat.size();    // row
        n = mat[0].size(); // col
        dp.assign(m, vector<int>(n, 0));

        // return solve(0, 0, mat);
         if(dp[0][0] == 1) return 0;
         dp[0][0] = 1;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 1){
                    dp[i][j] = 0;
                    continue;
                }

                if(i == 0 && j == 0) continue;
                int up = 0;
                int left = 0;

                if (i > 0)
                    up = dp[i-1][j];

                if (j > 0)
                    left = dp[i][j-1];

                dp[i][j] = up + left;
            }
        }
        return dp[m - 1][n - 1];
    }
};