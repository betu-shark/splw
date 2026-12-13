class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        vector<int> answer;
        stack<int> searcher;
        searcher.push(0);
        while (!searcher.empty()) {
            int checker = searcher.top();
            searcher.pop();
            int checked = 0;
            for (int j = 0; j < answer.size(); j++) {
                if (answer[j] == checker) {
                    checked = 1;
                }
            }
            if (checked == 0) {
                answer.push_back(checker);
                for (int i = adj[checker].size()-1 ; i >= 0; i--) {
                    searcher.push(adj[checker][i]);
                }
            }   
        }
        return answer;
    }
};
