class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        vector<int> answer;
        queue<int> searcher;
        searcher.push(0);
        answer.push_back(0);
        int n = adj.size();
        
        while (!searcher.empty()) {
            int checker = searcher.front();
            searcher.pop();
            for (int i = 0; i < adj[checker].size(); i++) {
                int nearby = adj[checker][i];
                int checked = 0;
                for (int j = 0; j < answer.size(); j++) {
                    if (answer[j] == nearby) {
                        checked = 1;
                    }
                }
                if (checked == 0) {
                    answer.push_back(nearby);
                    searcher.push(nearby);
                }
            }
        }

        return answer;
    }
};
