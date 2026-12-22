#include <iostream>
#include <vector>
#include <queue>
#include <utility>
#include <cmath>
//Same as W2-11, will redo that one using adj list
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<pair<int, int>>> paths(n);

    for(int i=0; i<n; i++) {
        int u, k;
        cin >> u >> k;

        for(int j=0; j<k; j++) {
            int vk, ck;
            cin >> vk >> ck;
            paths[u].push_back({vk, ck});
        }
    }

    vector<long long> dist(n, pow(2, 62));
    vector<int> vis(n, 0);
    priority_queue<pair<long long, int>> travel;
    
    travel.push({0, 0});
    dist[0] = 0;
    
    while(!travel.empty()) {
        long long d = -travel.top().first;
        int current = travel.top().second;
        travel.pop();

        if(vis[current]) continue;
        vis[current] = 1;

        for(int i=0; i<paths[current].size(); i++) {
            int next = paths[current][i].first;
            int weight = paths[current][i].second;

            if(vis[next] == 0) {
                if(d + weight < dist[next]) {
                    dist[next] = d + weight;
                    travel.push({-dist[next], next});
                }
            }
        }
    }
    
    for(int i=0; i<n; i++) {
        cout << i << " " << dist[i] << '\n';
    }

    return 0;
}
