class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;

        queue<pair<int, int>> path;
        grid[0][0] = 1;
        path.push({0, 0});
        int steps = 1;

        while (!path.empty()) {
            int size = path.size();
            for (int i = 0; i < size; i++) {
                int r = path.front().first;
                int c = path.front().second;
                path.pop();

                if (r == n - 1 && c == n - 1) return steps;

                for (int j = -1; j <= 1; j++) {
                    for (int k = -1; k <= 1; k++) {
                      
                        if (r+j >= 0 && r+j < n && c+k >= 0 && c+k < n && grid[r+j][c+k] == 0) {
                            grid[r+j][c+k] = 1;
                            path.push({r+j, c+k});
                        }
                      
                    }
                }
              
            }
            steps++;
        }
        return -1;
    }
};
