#include <bits/stdc++.h>
using namespace std;

const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};

int n, m;

void dfs(vector<vector<bool>>& vis, vector<string>& map, int x, int y) {    
    vis[x][y] = true;
    for (int k = 0;k < 4 ; ++k) {
        int nx = x + dx[k];
        int ny = y + dy[k];

        if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
            if (map[nx][ny] == '#' && !vis[nx][ny]) {
                dfs(vis, map, nx, ny);
            }
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vector<string> grid(n);
    vector<vector<bool>> vis(n, vector<bool>(m, false));

    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }

    int ans = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '#' && !vis[i][j]) {
                ans++;
                dfs(vis, grid, i, j);
            } 
        }
    }

    cout << ans << '\n';
}