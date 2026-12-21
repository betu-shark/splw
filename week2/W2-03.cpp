class Solution {
public:
int minimumEffortPath(vector<vector<int>>& heights) {
    int rows = heights.size();
    int cols = heights[0].size();
    int n = rows * cols;

    vector<vector<pair<int, int>>> paths(n);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int place = i * cols + j;

            for (int k = 0; k < 4; k++) {
                int r = i;
                int c = j;
                if (k == 0) c++;
                if (k == 1) c--;
                if (k == 2) r++;
                if (k == 3) r--;
                if (r >= 0 && r < rows && c >= 0 && c < cols) {
                    int changedPlace = r * cols + c;
                    int weight = abs(heights[r][c] - heights[i][j]);
                    paths[place].push_back({changedPlace, weight});
                }
            }
        }
    }

        int limit = 1000000000;
        vector<int> dist(n, limit);
        vector<int> vis(n, 0);

        priority_queue<pair<int, int>> weighted;

        dist[0] = 0;
        weighted.push({0, 0});

        while (!weighted.empty()) {
            int ans = -weighted.top().first;
            int next = weighted.top().second;
            weighted.pop();

            if (vis[next] == 1) {
                continue;
            }

            vis[next] = 1;

            if (next == n - 1) {
                return ans;
            }

            for (int i = 0; i < paths[next].size(); i++) {
                int end = paths[next][i].first;
                int weight = paths[next][i].second;

                int effort = max(dist[next], weight);

                if (effort < dist[end]) {
                    dist[end] = effort;
                    weighted.push({-effort, end});
                }
            }
        }

        return dist[n - 1];
    }
};
