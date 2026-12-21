#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, int>>> paths(n + 1);

    for (int i = 0; i < m; i++) {
        int start, end, weight;
        cin >> start >> end >> weight;

        paths[start].push_back({end, weight});
        paths[end].push_back({start, weight});
    }

    long long INF = LLONG_MAX / 4;
    vector<long long> dist(n + 1, INF);
    vector<int> vis(n + 1, 0);
    vector<int> parent(n + 1, -1);

    priority_queue<pair<long long, int>> min_dist;
//min_dist stores negatove distance with respect to the distance of an edge from 1
    dist[1] = 0;
    min_dist.push({0, 1});

    while (!min_dist.empty()) {
        int next = min_dist.top().second;
        min_dist.pop();

        if (vis[next]) {
            continue;
        }

        vis[next] = 1;

        for (int j = 0; j < paths[next].size(); j++) {
            int end = paths[next][j].first;
            int weight = paths[next][j].second;

            if (dist[next] + weight < dist[end]) {
                dist[end] = dist[next] + weight;
                parent[end] = next;
                min_dist.push({-dist[end], end});
            }
        }
    }

    if (dist[n] == INF) {
        cout << -1 << endl;
        return 0;
    }

    vector<int> ans;
    int swap = n;

    while (swap != -1) {
        ans.push_back(swap);
        swap = parent[swap];
    }

    for (int i = ans.size()-1; i >= 0; i--) {
        cout << ans[i] << " ";
    }

    cout << endl;
    return 0;
}
