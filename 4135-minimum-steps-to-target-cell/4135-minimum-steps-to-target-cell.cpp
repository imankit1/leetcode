class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> visited(m, vector<int>(n, 0));
        queue<pair<pair<int, int>, int>> q;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if ((i == 0 && (grid[i][j] & 1)) ||
                    (j == n - 1 && (grid[i][j] & 2)) ||
                    (i == m - 1 && (grid[i][j] & 4)) ||
                    (j == 0 && (grid[i][j] & 8))) {
                    if (!visited[i][j]) {
                        q.push({{i, j}, 1});
                        visited[i][j] = 1;
                    }
                }
            }
        }

        while (!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int s = q.front().second;
            int val = grid[r][c];
            if (r == target[0] && c == target[1])
                return s;
            q.pop();
            int drow[] = {-1, 0, 1, 0};
            int dcol[] = {0, 1, 0, -1};
            for (int d = 0; d < 4; d++) {
                int nr = drow[d] + r;
                int nc = dcol[d] + c;
                if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                    !visited[nr][nc] && (val & (1 << d))) {

                    visited[nr][nc] = 1;
                    q.push({{nr, nc}, s + 1});
                }
            }
        }
        return -1;
    }
};