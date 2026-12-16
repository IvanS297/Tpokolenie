#include <bits/stdc++.h>
using namespace std;

bool has_cycle(vector<vector<int>>& g, vector<int>& color, int v) {
    color[v] = 1;
    for (const auto& to : g[v]) {
        if (color[to] == 1) return true;
        if (color[to] == 0) {
            if (has_cycle(g, color, to)) return true;
        }
    }
    color[v] = 2;
    return false;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<int>> g(n);

    for (int i = 0; i < n-1; ++i) {
        string s;
        cin >> s;
        for (int j = 0; j < s.size(); ++j) {
            int to = i+j+1;
            if (s[j] == 'R') g[i].push_back(to);
            else g[to].push_back(i);
        }
    }

    vector<int> color(n, 0);

    for (int i = 0; i < n; ++i) {
        if (color[i] == 0) {
            if (has_cycle(g, color, i)) {
                cout << "YES\n";
                return 0;
            }
        }
    }
    cout << "NO\n";
}