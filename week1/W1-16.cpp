class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int minutes = 0, fresh = 0;
        queue<pair<int, int>> rotten;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    rotten.push({i, j});
                }
                if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        while (!rotten.empty() && fresh > 0) {
            int r = rotten.size();
            for (int i = 0; i < r; i++) {
                int r = rotten.front().first;
                int c = rotten.front().second;
                rotten.pop();

                if (r > 0 && grid[r - 1][c] == 1) {
                    grid[r - 1][c] = 2;
                    rotten.push({r - 1, c});
                    fresh--;
                }
                if (r < n - 1 && grid[r + 1][c] == 1) {
                    grid[r + 1][c] = 2;
                    rotten.push({r + 1, c});
                    fresh--;
                }
                if (c > 0 && grid[r][c - 1] == 1) {
                    grid[r][c - 1] = 2;
                    rotten.push({r, c - 1});
                    fresh--;
                }
                if (c < m - 1 && grid[r][c + 1] == 1) {
                    grid[r][c + 1] = 2;
                    rotten.push({r, c + 1});
                    fresh--;
                }
            }
            minutes++;
        }

        if (fresh > 0) return -1;
        return minutes;
    }
};
