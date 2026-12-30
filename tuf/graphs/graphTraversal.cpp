#include <bits/stdc++.h>

using namespace std;

class Solution {
    void dfs(vector<vector<int>>& adjL, vector<int>& visited, vector<int>& ans, int start) {
        if (ans.size() == visited.size()) return;
        visited[start] = 1;
        ans.push_back(start);
        for (int i = 0; i < adjL[start].size(); i++) {
            int node = adjL[start][i];
            if (visited[node])
                continue;
            else
                dfs(adjL, visited, ans, node);
        }
    }
    vector<vector<int>> adjList(int V, vector<vector<int>>& edges) {
        vector<vector<int>> adjL(V);
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adjL[u].push_back(v);
            adjL[v].push_back(u);
        }
        return adjL;
    }

public:
    vector<int> dfsOfGraph(int V, vector<vector<int>> edges) {
        vector<int> ans;
        if (V == 0) return ans;
        vector<vector<int>> adjL = adjList(V, edges);
        vector<int> visited(V, 0);
        for (int i = 0; i < visited.size(); i++) {
            if (!visited[i]) dfs(adjL, visited, ans, i);
        }

        return ans;
    }

    void bfs(vector<vector<int>>& adjL, vector<int>& visited, vector<int>& ans, int start) {
        if (visited[start]) return;
        queue<int> q;
        q.push(start);
        visited[start] = 1;

         while (!q.empty()) {
            int top = q.front();
            ans.push_back(top);
            q.pop();
            for (int i = 0; i < adjL[top].size(); i++) {
                int node = adjL[top][i];
                if (visited[node])
                    continue;
                else {
                    visited[node] = 1;
                    q.push(node);
                };
            }
        }
    }

    vector<int> bfsOfGraph(int V, vector<vector<int>> edges) {
        vector<int> ans;
        if (V == 0) return ans;
        vector<vector<int>> adjL = adjList(V, edges);
        vector<int> visited(V, 0);

        for (int i = 0; i < visited.size(); i++) {
            bfs(adjL, visited, ans, i);
        }
        return ans;
    }
};

int main() {
    vector<vector<int>> edges = {{0, 2}, {0, 3}, {0, 1}, {2, 4}, {3, 4}};
    int v = 5;

    Solution s;

    for (auto i : s.dfsOfGraph(v, edges)) {
        cout << i << " ";
    }
    cout << "\n";

    for (auto i : s.bfsOfGraph(v, edges)) {
        cout << i << " ";
    }
    cout << "\n";
}