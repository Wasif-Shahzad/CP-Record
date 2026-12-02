#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
#define ff first
#define ss second

void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<pii> full;
    vector<int> a(n), b(m);
    for(int i = 0; i < n; i++) {
        int x; cin >> x;
        a[i] = x;
        full.push_back({x, 0});
    }
    for(int i = 0; i < m; i++) {
        int x; cin >> x;
        b[i] = x;
        full.push_back({x, 1});
    }
    #define desc(x) sort(x.rbegin(), x.rend())
    desc(full);
    desc(a);
    desc(b);
    vector<int> pa(n + 1, 0), pb(m + 1, 0);
    vector<pii> pf(n + m + 1, {0, 0});
    for(int i = 1; i <= n; i++) {
        pa[i] = pa[i - 1] + a[i - 1];
    }
    for(int i = 1; i <= m; i++) {
        pb[i] = pb[i - 1] + b[i - 1];
    }
    for(int i = 1; i <= n + m; i++) {
        pf[i] = pf[i - 1];
        if (full[i - 1].ss == 0) pf[i].ff++;
        else pf[i].ss++;
    }
    while (q--) {
        int x, y, z;
        cin >> x >> y >> z;
        int lo = -1, hi = n + m;
        while (hi > lo + 1) {
            int m = (hi + lo) / 2;
            int ac = min(x, pf[m].ff);
            int bc = min(y, pf[m].ss);
            if (ac + bc >= z) hi = m;
            else lo = m;
        }
        int ac = min(x, pf[hi].ff);
        int bc = min(y, pf[hi].ss);
        cout << pa[ac] + pb[bc] << '\n';
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
