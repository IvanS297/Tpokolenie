#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> m(n);
    for (int i = 0; i < n; ++i) cin >> m[i];

    vector<ll> pref(n);
    vector<pair<ll, ll>> st; // {высота, количество}
    ll current_sum = 0;

    for (int i = 0; i < n; ++i) {
        ll cnt = 1;
        while (!st.empty() && st.back().first > m[i]) {
            current_sum -= st.back().first * st.back().second;
            cnt += st.back().second;
            st.pop_back();
        }
        st.push_back({m[i], cnt});
        current_sum += m[i] * cnt;
        pref[i] = current_sum;
    }

    vector<ll> suff(n);
    st.clear();
    current_sum = 0;

    for (int i = n - 1; i >= 0; --i) {
        ll cnt = 1;
        while (!st.empty() && st.back().first > m[i]) {
            current_sum -= st.back().first * st.back().second;
            cnt += st.back().second;
            st.pop_back();
        }
        st.push_back({m[i], cnt});
        current_sum += m[i] * cnt;
        suff[i] = current_sum;
    }

    ll max_total = -1;
    int best_p = 0;
    for (int i = 0; i < n; ++i) {
        ll total = pref[i] + suff[i] - m[i];
        if (total > max_total) {
            max_total = total;
            best_p = i;
        }
    }

    vector<ll> ans(n);
    ans[best_p] = m[best_p];
    for (int i = best_p - 1; i >= 0; --i) {
        ans[i] = min(m[i], ans[i + 1]);
    }
    for (int i = best_p + 1; i < n; ++i) {
        ans[i] = min(m[i], ans[i - 1]);
    }

    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? '' : ' ');
    }
    cout << '\n';
}
