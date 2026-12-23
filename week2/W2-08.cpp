class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {

        int n = points.size();
        vector<int> vis(n, 0);
        vector<int> dist(n, pow(10,8));

        int ans = 0;
        dist[0] = 0;

        for (int i = 0; i < n; i++) {
            int compare = -1;
            for (int j = 0; j < n; j++) {
                if (vis[j] == 0 && (compare == -1 || dist[j] < dist[compare])) {
                    compare = j;
                }
            }
            vis[compare] = 1;
            ans = ans + dist[compare];

            for (int j = 0; j < n; j++) {
                if (vis[j] == 0) {
                    int distance = abs(points[compare][0] - points[j][0]) + abs(points[compare][1] - points[j][1]);
                    dist[j] = min(dist[j], distance);
                }
            }
        }

        return ans;
    }
};
