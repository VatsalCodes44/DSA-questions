#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void bfs(vector<vector<int>>& adjM, vector<int>& visited, int start) {
        if (adjM.size() == 0) return;
        queue<int> q;
        q.push(start);
        visited[start] = 1;

        while (!q.empty()) {
            int top = q.front();
            q.pop();
            for (int i = 0; i < adjM.size(); i++) {
                if (adjM[top][i] == 1 && !visited[i]) {
                    visited[i] = 1;
                    q.push(i);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        size_t n = isConnected.size();
        vector<int> visited(n);
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                ++count;
                bfs(isConnected, visited, i);
            }
        }
        return count;
    }
};