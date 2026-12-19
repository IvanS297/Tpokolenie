// вопрос из билета на 7 балов: реализация на lower_bound и upper_bound

#include <bits/stdc++.h>
using namespace std;

int lower_bound_indx(const vector<int>& vec, int x) {
    int l = 0;
    int r = static_cast<int>(vec.size());

    while (l < r) {
        int m = l + (r-l) / 2;
        if (vec[m] < x) l = m+1;
        else r = m;
    }
    return l;
}

int upper_bound_indx(const vector<int>& vec, int x) {
    int l = 0;
    int r = static_cast<int>(vec.size());

    while (l < r) {
        int m = l + (r-l) / 2;
        if (vec[m] <= x) l = m+1;
        else r = m;
    }

    return l;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 8, 8, 8, 9, 9, 9, 9, 10};

    cout << upper_bound_indx(vec, 8) << ' ' << lower_bound_indx(vec, 8) << '\n';

}