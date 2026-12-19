class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();
        int og = image[sr][sc];

        if (og == color) return image;
        
        queue<pair<int, int>> filler;
        image[sr][sc] = color;
        filler.push({sr, sc});

        while (!filler.empty()) {
            int r = filler.front().first;
            int c = filler.front().second;
            filler.pop();

            if (r > 0 && image[r - 1][c] == og) {
                image[r - 1][c] = color;
                filler.push({r - 1, c});
            }
            if (r < n - 1 && image[r + 1][c] == og) {
                image[r + 1][c] = color;
                filler.push({r + 1, c});
            }
            if (c > 0 && image[r][c - 1] == og) {
                image[r][c - 1] = color;
                filler.push({r, c - 1});
            }
            if (c < m - 1 && image[r][c + 1] == og) {
                image[r][c + 1] = color;
                filler.push({r, c + 1});
            }
        }
        return image;
    }
};
