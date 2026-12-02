#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    int k, n, a, b;
    cin >> k >> n >> a >> b;
    int lim = a / b;
    vector<int> p, tmp(n);
    for(int i = 0; i < n; i++) {
        cin >> tmp[i];
    }
    sort(tmp.begin(), tmp.end());
    vector<int> c;
    c.push_back(0);
    p.push_back(0);
    int cnt = 1;
    for(int i = 1; i < n; i++) {
        if (tmp[i] != tmp[i - 1]) {
            p.push_back(tmp[i - 1]);
            c.push_back(cnt);
            cnt = 1;
        } else{
            cnt++;
        }
    }
    p.push_back(tmp.back());
    c.push_back(cnt);
    n = p.size();
    vector<int> pref(n, 0);
    for(int i = 1; i < n; i++) {
        pref[i] += pref[i - 1] + c[i];
    }
    auto calc = [&] (int l, int r) -> int {
        if (l > p[n - 1] || r < p[1]) return 0;
        // cerr << l << " " << r << '\n';
        int j = lower_bound(p.begin(), p.end(), r) - p.begin() - 1;
        int i = lower_bound(p.begin(), p.end(), l) - p.begin() - 1;
        // cerr << i << " " << j << '\n';
        if (j < i) return 0;
        return pref[j] - pref[i];
    };
    auto f = [&] (int l, int r, auto&& self) -> int {
        int here = calc(l, r);
        // cout << l << " " << r << " " << here << '\n';
        if (here == 0) return a;
        if (r - l == 1) return here * b;
        int m = (l + r) / 2;
        int take = here * b * (r - l);
        int div = self(l, m, self) + self(m, r, self);
        return min(take, div);
    };
    // cout << calc(1, 5) << '\n';
    cout << f(1, (1 << k) + 1, f) << '\n';
}
