#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> h(n);
    for (int i = 0; i < n; ++i) cin >> h[i];

    vector<int> up(n-1);
    for (int i = 0; i < n - 1; ++i) up[i] = (h[i] < h[i + 1]) ? 1 : 0;


    int win_len = k-1;
    int ups = 0;
    for (int i = 0; i < win_len; ++i) ups += up[i];

    int min_ups = ups;
    for (int i = win_len; i < n-1; ++i) {
        ups += up[i] - up[i-win_len];
        min_ups = min(min_ups, ups);
    }

    cout << min_ups << '\n';
}