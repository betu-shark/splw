class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {

        vector<vector<pair<int, int>>> paths(n);

        for (int i = 0; i < roads.size(); i++) {
            int start = roads[i][0];
            int end = roads[i][1];
            int weight = roads[i][2];

            paths[start].push_back({end, weight});
            paths[end].push_back({start, weight});
        }
        vector<long long> time(n, pow(2,62));
        vector<int> vis(n, 0);
        vector<int> ways(n, 0);

        time[0] = 0;
        ways[0] = 1;

        for (int i = 0; i < n; i++) {
            int next = -1;

            for (int j = 0; j < n; j++) {
                if (!vis[j] && (next == -1 || time[j] < time[next])) next = j;
            }

            if (next == -1 || time[next] == pow(2,62)) break;

            vis[next] = 1;

            for (int j = 0; j < paths[next].size(); j++) {
                int end = paths[next][j].first;
                int weight = paths[next][j].second;

                if (time[next] + weight < time[end]) {
                    time[end] = time[next] + weight;
                    ways[end] = ways[next];
                }

                else if (time[next] + weight == time[end]) {
                    ways[end] = (ways[end] + ways[next]) % 1000000007;
                }
            }
        }
        return ways[n - 1];
    }
};
