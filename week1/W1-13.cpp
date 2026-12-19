class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n);
        queue<pair<int,int>> path;
        for(int i=0;i<n;i++) {
            vis.push_back(0);
        }

        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                vis[i] = 1;
                path.push({i, -1});

                while (!path.empty()) {
                  
                    int end = path.front().first;
                    int start = path.front().second;
                    path.pop();

                    for (int j = 0; j < adj[end].size(); j++) {
                        int next = adj[end][j];
                            if (vis[next] == 0) {
                                vis[next] = 1;
                                path.push({next, end});
                            } 
                            else if (next != start) return true;
                    }
                }
            }
        }
        return false;
    }
};
