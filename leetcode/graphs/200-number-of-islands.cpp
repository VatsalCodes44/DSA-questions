#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int count = 0;
        queue<int> q;

        auto visit = [&](int x, int y) {
            if (x < 0 || x >= m || y < 0 || y >= n || grid[x][y] != '1') return;
            grid[x][y] = '0';
            q.push(x * n + y);
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != '1') continue;
                count++;
                visit(i, j);
                while (!q.empty()) {
                    int x = q.front() / n, y = q.front() % n;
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