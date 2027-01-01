#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        if (!board.size()) return;
        int m = (int)board.size();
        int n = (int)board[0].size();

        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            if (board[i][0] == 'O') {
                q.push({i, 0});
                board[i][0] = '#';
            }
            if (board[i][n - 1] == 'O') {
                q.push({i, n - 1});
                board[i][n - 1] = '#';
            }
        }
        for (int i = 0; i < n; i++) {
            if (board[0][i] == 'O') {
                q.push({0, i});
                board[0][i] = '#';
            }
            if (board[m - 1][i] == 'O') {
                q.push({m - 1, i});
                board[m - 1][i] = '#';
            }
        }

        auto visit = [&](int x, int y) {
            if (x < 0 || y < 0 || x >= m || y >= n) return;
            if (board[x][y] == 'X') {
                return;
            }
            if (board[x][y] == '#') return;
            board[x][y] = '#';
            q.push({x, y});
        };

        int dR[4] = {1, 0, -1, 0};
        int dC[4] = {0, -1, 0, 1};

        while (!q.empty()) {
            int k = (int)q.size();
            for (int i = 0; i < k; i++) {
                auto [x, y] = q.front();
                q.pop();

                for (int j = 0; j < 4; j++) {
                    visit(x + dR[j], y + dC[j]);
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};