class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x], parent);
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> ans;
        int n = edges.size();
        vector<int> parent(n + 1);
        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }

        for (int i = 0; i < n; i++) {
            int rootA = find(edges[i][0], parent);
            int rootB = find(edges[i][1], parent);
            if (rootA != rootB) parent[rootA] = rootB;
            else {
                ans.push_back(edges[i][0]);
                ans.push_back(edges[i][1]);
            }
        }
        return ans;
    }
};
