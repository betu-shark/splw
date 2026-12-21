class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        int n = rooms.size();
        vector<int> vis(n, 0);
        queue<int> travel;
        vis[0] = 1;
        travel.push(0);

        int visited = 1;

        while (!travel.empty()) {
            int next = travel.front();
            travel.pop();

            for (int i = 0; i < rooms[next].size(); i++) {
                int key = rooms[next][i];

                if (vis[key] == 0) {
                    vis[key] = 1;
                    travel.push(key);
                    visited++;
                }
            }
        }
        if(visited == n) return true;
        return false;
    }
};
