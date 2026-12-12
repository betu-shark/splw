class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        int judge = -1, count = 0;
        vector<vector<int>> adj(n+1);
        for (int i = 0; i < trust.size(); i++) {
            int a = trust[i][0];
            int b = trust[i][1];
            adj[a].push_back(b);
        }
        for(int i=1; i<=n; i++) {
            if(adj[i].size() == 0) judge = i;
        }
        for(int i=1; i<=n; i++) {
            for(int j=0; j<adj[i].size(); j++){
                if(adj[i][j] == judge) count++;
            }
        }
        if(count == n-1 ) return judge;
        return -1;
    }
};
