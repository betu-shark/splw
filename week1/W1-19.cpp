class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x], parent);
    }

    void unite(int a, int b, vector<int>& parent) {
        int rootA = find(a, parent);
        int rootB = find(b, parent);
        if (rootA == rootB) return;
        else parent[rootA] = rootB;
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        int cables = connections.size();
        if(cables<n-1) return -1;
        vector<int> parent(n);

        for(int i=0;i<n;i++) parent[i] = i;

        for(int i=0; i<cables; i++) {
            int start = connections[i][0];
            int end = connections[i][1];
            unite(start,end,parent);
        }
        int components = 0;
        for(int i=0;i<n;i++) {
            if (find(i, parent) == i) components++;
        }
        return components - 1;
    }
};
