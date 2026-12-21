class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int ans = 0;
        vector<vector<int>> paths(n);

        for(int i=0; i<n; i++) {
            for(int j=i+1; j<n; j++) {
                if(isConnected[i][j]) {
                    paths[i].push_back(j);
                    paths[j].push_back(i);
                }
            }
        }

        vector<int> vis(n, 0);

        for(int i=0; i<n; i++) {
            if(paths[i].empty()) {
                ans++;
                vis[i] = 1;
            }
        }

        queue<int> travel;

        for(int i=0; i<n; i++) {
            if(vis[i] == 0) {
                ans++;
                travel.push(i);
                vis[i] = 1;

                while(!travel.empty()) {
                    int current = travel.front();
                    travel.pop();

                    for(int j=0; j<paths[current].size(); j++) {
                        int next = paths[current][j];

                        if(vis[next] == 0) {
                            vis[next] = 1;
                            travel.push(next);
                        }
                    }
                }
            }
        }
        return ans;
    }
};
