#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> p(n);

    for (int i = 0; i < n; ++i) {
        cin >> p[i];
        p[i]--;
    }

    vector<int> color(n, 0);
    int ans= 0 ;

    for (int i = 0; i < n; ++i) {
        int v = i;
        while (color[v] == 0) {
            color[v] = 1;
            v =  p[v];
        }

        if (color[v] == 1) ans++;

        v = i;
        while (color[v] == 1) {
            color[v] = 2;
            v = p[v];
        }

    }

    cout << ans << '\n';
}