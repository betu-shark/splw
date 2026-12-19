class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int area = 0, ans = 0;
        queue<pair<int, int>> land;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    area = 0;
                    grid[i][j] = 0;
                    land.push({i, j});

                    while (!land.empty()) {
                        int r = land.front().first;
                        int c = land.front().second;
                        land.pop();
                        area++;

                        if (r > 0 && grid[r - 1][c] == 1) {
                            grid[r - 1][c] = 0;
                            land.push({r - 1, c});
                        }
                        if (r < n - 1 && grid[r + 1][c] == 1) {
                            grid[r + 1][c] = 0;
                            land.push({r + 1, c});
                        }
                        if (c > 0 && grid[r][c - 1] == 1) {
                            grid[r][c - 1] = 0;
                            land.push({r, c - 1});
                        }
                        if (c < m - 1 && grid[r][c + 1] == 1) {
                            grid[r][c + 1] = 0;
                            land.push({r, c + 1});
                        }
                    }
                    ans = max(ans, area);
                }
            }
        }
        return ans;
    }
};
