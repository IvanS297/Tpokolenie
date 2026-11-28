#include <bits/stdc++.h>
using namespace std;

void erase_st(stack<int>& st ) {
    while (!st.empty()) st.pop();
}

void get_closest_bs(vector<int>& a, vector<int>& mins, vector<int>& maxs) {
    size_t n = a.size();
    
    stack<int> st;
    for (int i = n-1; i >= 0; --i) {
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        if (st.empty()) maxs[i] = n;
        else maxs[i] = st.top();
        st.push(i);
    }
    erase_st(st);

    for (int i = 0; i < n; ++i) {
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        if (st.empty()) mins[i] = -1;
        else mins[i] = st.top();
        st.push(i);
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> map_(n, vector<int>(m));
    vector<int> h(m, 0), mins(m), maxs(m);
    int max_s = 0;

    for (int i= 0 ; i < n ; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> map_[i][j];   
            map_[i][j] = (map_[i][j] == 0) ? 1 : 0;         
            h[j] = (map_[i][j] == 1) ? h[j]+1 : 0;
        }
        get_closest_bs(h, mins, maxs);

        for (int k = 0; k < m; ++k) {
            max_s = max(max_s, h[k]*(maxs[k]-mins[k]-1));
        }
    }
    cout << max_s << '\n';
}