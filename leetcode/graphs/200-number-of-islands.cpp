#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        size_t m = grid.size(), n = grid[0].size();
        int count = 0;
        queue<size_t> q;

        auto visit = [&](size_t x, size_t y) {
            if (x >= m || y >= n || grid[x][y] != '1') return;
            grid[x][y] = '0';
            q.push(x * n + y);
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != '1') continue;
                count++;
                visit(i, j);
                while (!q.empty()) {
                    size_t x = q.front() / n, y = q.front() % n;
                    q.pop();
                    visit(x - 1, y);
                    visit(x + 1, y);
                    visit(x, y - 1);
                    visit(x, y + 1);
                }
            }
        }
        return count;
    }
};