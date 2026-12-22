class Solution {
public:
    vector<int> minimumTime(int n, vector<vector<int>>& edges, vector<int>& disappear) {
        vector<vector<pair<int, int>>> paths(n);

        for(int i=0; i<edges.size(); i++) {
            int start = edges[i][0];
            int end = edges[i][1];
            int weight = edges[i][2];

            paths[start].push_back({end, weight});
            paths[end].push_back({start, weight});
        }

        vector<long long> dist(n, pow(2,62));
        vector<int> vis(n, 0);
        priority_queue<pair<long long, int>> travel;
    
        travel.push({0, 0});
        dist[0] = 0;
    
        while(!travel.empty()) {
            long long time = -travel.top().first;
            int current = travel.top().second;
            travel.pop();

            if(vis[current]) continue;
            vis[current] = 1;

            for(int i=0; i<paths[current].size(); i++) {
                int next = paths[current][i].first;
                int weight = paths[current][i].second;

                if(vis[next] == 0) {
                    if(time + weight< dist[next] && time+ weight < disappear[next]) {
                        dist[next] = time + weight;
                        travel.push({-dist[next], next});
                    }
                }
            }
        }

        vector<int> ans(n, -1);

        for(int i=0; i<n; i++) {
            if(dist[i] != pow(2,62)) {
                ans[i] = dist[i];
            }
        }
        return ans;
    }
};
