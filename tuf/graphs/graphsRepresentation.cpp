#include <bits/stdc++.h>

using namespace std;

void adjacencyMatrix() {
    int n, m; 
    cin >> n >> m;
    int adjM[n+1][n+1] = {0};

    for (int i = 0; i < m; i++) {
        int u,v;
        cin >> u >> v;
        adjM[u][v] = 1;
        adjM[v][u] = 1;
    }

    for ( int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << adjM[i][j] << " ";
        }
        cout << endl;
    }
}

void adjacencyList() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adjL(n+1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adjL[u].push_back(v);
        adjL[v].push_back(u);
    }
    int count = 0;
    for (auto i: adjL) {
        cout << count << ": ";
        count++;
        for (auto j: i) {
            cout << j << " ";
        }
        cout << endl;
    }
}

int main () {
    adjacencyList();
}