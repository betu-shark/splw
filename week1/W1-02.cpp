class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int v = edges.size() + 2, centre;
        vector<vector<int>> adj(v);
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        for(int i=0; i<v; i++) {
            if(adj[i].size() == edges.size()) centre = i;
        }
        return centre;
    }
};
