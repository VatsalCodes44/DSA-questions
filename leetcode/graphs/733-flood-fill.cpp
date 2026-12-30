#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if (image[sr][sc] == color) return image;
        size_t m = image.size(), n = image[0].size();
        vector<vector<int>> ans = image;

        int oldColor = image[sr][sc];
        queue<pair<int, int>> q;
        ans[sr][sc] = color;
        q.push({sr, sc});

        auto visit = [&](int x, int y) {
            if (x < 0 || y < 0 || x >= m || y >= n) return;
            if (ans[x][y] == oldColor) {
                ans[x][y] = color;
                q.push({x, y});
            }
        };

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            visit(x - 1, y);
            visit(x + 1, y);
            visit(x, y - 1);
            visit(x, y + 1);
        }

        return ans;
    }
};

int main() {
    vector<vector<int>> arr = {{0, 0, 0}, {0, 0, 0}};
    Solution s;
    s.floodFill(arr, 1, 0, 2);
}