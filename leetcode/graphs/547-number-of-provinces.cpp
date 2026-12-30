#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void bfs(vector<vector<int>>& adjL, vector<int>& visited, int start) {
        if (adjL.size() == 0) return;
        queue<int> q;
        q.push(start);
        visited[start] = 1;

        while (!q.empty()) {
            int top = q.front();
            q.pop();
            for (auto& i : adjL[top]) {
                if (!visited[i]) {
                    visited[i] = 1;
                    q.push(i);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>> adjL(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    adjL[i].push_back(j);
                    adjL[j].push_back(i);
                }
            }
        }
        vector<int> visited(n);
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                ++count;
                bfs(adjL, visited, i);
            }
        }
        return count;
    }
};