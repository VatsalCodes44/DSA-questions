#include <bits/stdc++.h>

using namespace std;

#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        if (!grid.size()) return 0;
        size_t m = grid.size(), n = grid[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));
        queue<pair<int, int>> q;
        vector<int> dR = {0, 1, 0, -1};
        vector<int> dC = {-1, 0, +1, 0};
        for (size_t i = 0; i < m; i++) {
            if (grid[i][0] == 1) {
                q.push({i, 0});
                visited[i][0] = 1;
            }
            if (grid[i][n - 1] == 1) {
                q.push({i, n - 1});
                visited[i][n - 1] = 1;
            }
        }
        for (size_t i = 0; i < n; i++) {
            if (grid[0][i] == 1) {
                q.push({0, i});
                visited[0][i] = 1;
            }
            if (grid[m - 1][i] == 1) {
                q.push({m - 1, i});
                visited[m - 1][i] = 1;
            }
        }

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nR = x + dR[i];
                int nC = y + dC[i];
                if (nC >= 0 && nR >= 0 && nR < m && nC < n && !visited[nR][nC] && grid[nR][nC]) {
                    q.push({nR, nC});
                    visited[nR][nC] = 1;
                }
            }
        }

        int count = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!visited[i][j] && grid[i][j]) count++;
            }
        }

        return count;
    }
};