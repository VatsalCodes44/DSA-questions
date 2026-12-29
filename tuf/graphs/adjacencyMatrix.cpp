#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m; 
    cin >> n >> m;
    int adjM[n+1][n+1] = {0};
    vector<vector<int>> list = {{1,2}, {1,3}, {2,4}, {3,5}, {3,4}, {4,5}};

    for (int i = 0; i < m; i++) {
        adjM[list[i][0]] [list[i][1]] = 1;
        adjM[list[i][1]] [list[i][0]] = 1;
    }

    for ( int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << adjM[i][j] << " ";
        }
        cout << endl;
    }
}