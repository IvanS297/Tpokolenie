#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    cin >> k >> n;


    vector<string> A(k);
    for (ll i = 0; i < k; ++i) {
        cin >> A[i];
    }

    string s;
    cin >> s;

    vector<ll> suff(n);
    stack<char> t;

    for (ll m = n-1; m >= 0; --m) {
        while (!t.empty() && A[s[m]-'a'][t.top()-'a'] == '1') {
            t.pop();
        }
        t.push(s[m]);
        suff[m] = t.size();
    }
    for (const auto& i : suff) {
        cout << i << ' ';
    }
    cout << '\n';
}