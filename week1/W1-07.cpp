class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        vector<vector<int>> paths(n);
        vector<int> vis(n, 0);
        queue<int> travel;
        vis[source] = 1;
        travel.push(source);

        for (int i = 0; i < edges.size(); i++) {
            int start = edges[i][0];
            int end = edges[i][1];
            paths[start].push_back(end);
            paths[end].push_back(start);
        }

        while (!travel.empty()) {
            int end = travel.front();
            travel.pop();

            if (end == destination) return true;

            for (int j = 0; j < paths[end].size(); j++) {
                int next = paths[end][j];
                if (vis[next] == 0) {
                    vis[next] = 1;
                    travel.push(next);
                }
            }
        }
        return false;
    }
};
