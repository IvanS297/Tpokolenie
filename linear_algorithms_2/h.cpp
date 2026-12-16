#include <bits/stdc++.h>
using namespace std;

using ll = long long;

inline void erase_st(stack<ll>& st) {
    while (!st.empty()) st.pop();
}

void get_closest_bs(vector<ll>& a, vector<ll>& L, vector<ll>& R) {
    size_t n = a.size();
    
    stack<ll> st;
    for (ll i = 0; i < n; ++i) {
        while (!st.empty() && a[st.top()] >= a[i]) {
            st.pop();
        }
        if (!st.empty()) L[i] = st.top();
        st.push(i);
    }

    erase_st(st);

    for (ll i = n - 1; i >= 0; --i) {
        while (!st.empty() && a[st.top()] >= a[i]) {
            st.pop();
        }
        if (!st.empty()) R[i] = st.top();
        st.push(i);
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    vector<ll> m(n), h(n);
    for (ll i = 0; i < n; ++i) cin >> m[i];

    vector<ll> dp_pref(n);

    vector<ll> l, r;
    get_closest_bs(m, l, r);

    for (ll k = 0; k < n; ++k) {
        // считаем что m[k] самый высокий

    }
    
}