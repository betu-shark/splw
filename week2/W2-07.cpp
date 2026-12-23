#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> paths(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> paths[i][j];
        }
    }

    vector<int> vis(n, 0);
    vector<int> dist(n, 1000000000);

    dist[0] = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        int next = -1;

        for (int j = 0; j < n; j++) {
            if (vis[j] == 0 && (next == -1 || dist[j] < dist[next])) {
                next = j;
            }
        }

        vis[next] = 1;
        ans = ans + dist[next];

        for (int j = 0; j < n; j++) {
            if (vis[j] == 0 && paths[next][j] != -1) {
                dist[j] = min(dist[j], paths[next][j]);
            }
        }
    }

    cout << ans << endl;

    return 0;
}
