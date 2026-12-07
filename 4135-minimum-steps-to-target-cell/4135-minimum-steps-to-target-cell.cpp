
class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> visited(m, vector<int>(n, 0));

        queue<pair<pair<int, int>, int>> q;

        // Find all valid entry points
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if ((i == 0 && (grid[i][j] & 1)) ||
                    (j == n - 1 && (grid[i][j] & 2)) ||
                    (i == m - 1 && (grid[i][j] & 4)) ||
                    (j == 0 && (grid[i][j] & 8))) {

                    if (!visited[i][j]) {
                        visited[i][j] = 1;
                        q.push({{i, j}, 1});
                    }
                }
            }
        }

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        while (!q.empty()) {

            int r = q.front().first.first;
            int c = q.front().first.second;
            int steps = q.front().second;

            q.pop();

            if (r == target[0] && c == target[1])
                return steps;

            int val = grid[r][c];

            for (int d = 0; d < 4; d++) {

                int nr = r + drow[d];
                int nc = c + dcol[d];

                if (nr >= 0 && nr < m &&
                    nc >= 0 && nc < n &&
                    !visited[nr][nc] &&
                    (val & (1 << d))) {

                    visited[nr][nc] = 1;
                    q.push({{nr, nc}, steps + 1});
                }
            }
        }

        return -1;
    }
};
