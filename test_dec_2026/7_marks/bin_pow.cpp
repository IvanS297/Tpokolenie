// вопрос из билета на 7 балов: бинарное возведение в степень

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll M = 1e9-7;

ll bin_pow(ll x, ll n) {
    if (n == 0) return 1;
    if (n%2 == 1) return (x*bin_pow(x, n-1)) % M;
    ll b = bin_pow(x, n/2);
    return (b*b)%M;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll a = 2;
    ll n = 100;
    cout << bin_pow(a, n) << '\n';
}