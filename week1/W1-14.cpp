#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
 
int main() {
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> routes(n + 1);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        routes[a].push_back(b);
        routes[b].push_back(a);
    }
    vector<int> vis(n + 1, 0);
    vector<int> origin(n + 1, -1);
    queue<int> travel;
 
    vis[1] = 1;
    travel.push(1);
 
    while (!travel.empty()) {
        int end = travel.front();
        travel.pop();
 
        if (end == n) break;
 
        for (int j = 0; j < routes[end].size(); j++) {
            int next = routes[end][j];
            if (vis[next] == 0) {
                vis[next] = 1;
                origin[next] = end;
                travel.push(next);
            }
        }
    }
 
    if (vis[n] == 0) {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }
 
    vector<int> ans;
    int current = n;
    while (current != -1) {
        ans.push_back(current);
        current = origin[current];
    }
 
    cout << ans.size() << endl;
    for (int i = ans.size() - 1; i >= 0; i--) {
    	cout << ans[i] << " ";
    }
    cout << endl;
 
    return 0;
}
