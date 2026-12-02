#include <bits/stdc++.h>
using namespace std;
#define int long long

struct segtree {
    int n;
    vector<int> tree;

    void init(int sz) {
        n = 1;
        while (n < sz) n *= 2;
        tree.assign(2 * n, 0);
    }

    void update(int i, int v, int x, int l, int r) {
        if (r - l == 1) {
            tree[x] += v;
            return;
        }
        int m = (l + r) / 2;
        if (i < m) update(i, v, 2 * x, l, m);
        else update(i, v, 2 * x + 1, m, r);
        tree[x] = tree[2*x] + tree[2*x+1];
    }

    int query(int l, int r, int x, int lx, int rx) {
        if (lx >= l && rx <= r) return tree[x];
        if (rx <= l || lx >= r) return 0;
        int m = (lx + rx) / 2;
        return query(l, r, 2*x, lx, m) + query(l, r, 2*x+1, m, rx);
    }

    void update(int i, int v) { update(i, v, 1, 0, n); }
    int query(int l, int r) { return query(l, r, 1, 0, n); }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    auto b = a;
    sort(b.begin(), b.end());
    vector<int> c(n);
    for(int i = 0; i < n; i++) {
        c[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
    }
    segtree pref, suff;
    pref.init(n + 1), suff.init(n + 1);
    vector<int> p(n + 1, 0), s(n + 1, 0);
    int ans = 0;
    for(int i = 0; i < n; i++) {
        p[i] = pref.query(c[i] + 1, n);
        pref.update(c[i], 1);
    }
    for(int i = n - 1; i >= 0; i--) {
        s[i] = suff.query(c[i] + 1, n);
        suff.update(c[i], 1);
        ans += min(p[i], s[i]);
    }
    cout << ans << '\n';
}
