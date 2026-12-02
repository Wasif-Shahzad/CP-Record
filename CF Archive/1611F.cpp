#include <bits/stdc++.h>
using namespace std;
#define int long long
#define oo 8e18

struct Segtree {
    int n;
    vector<int> tree;
    void init(int sz) {
        n = 1;
        while (n < sz) n *= 2;
        tree.assign(2 * n, oo);
    }

    void update(int i, int v, int x, int l, int r) {
        if (r - l == 1) {
            tree[x] = min(tree[x], v);
            return;
        }
        int m = (l + r) / 2;
        if (i < m) update(i, v, 2*x, l, m);
        else update(i, v, 2*x+1, m, r);
        tree[x] = min(tree[2*x], tree[2*x+1]);
    }

    int query(int l, int r, int x, int lx, int rx) {
        if (lx >= l && rx <= r) return tree[x];
        if (lx >= r || rx <= l) return oo;
        int m = (lx + rx) / 2;
        int left = query(l, r, 2*x, lx, m);
        int right = query(l, r, 2*x+1, m, rx);
        return min(left, right);
    }

    void update(int i, int v) { update(i, v, 1, 0, n); }
    int query(int l, int r) { return query(l, r, 1, 0, n); }
};

void solve() {
    int n, s;
    cin >> n >> s;
    vector<int> a(n);
    bool p = false;
    for(int &i: a) {
        cin >> i;
        p |= (i + s >= 0);
    }
    if (!p) {
        cout << -1 << '\n';
        return;
    }
    vector<int> pref(n + 1, 0);
    for(int i = 1; i <= n; i++) pref[i] = pref[i - 1] + a[i - 1];
    pref.push_back(-oo);
    // s - pref[l - 1] < -pref[r]
    // pref[l - 1] - s > pref[r]
    vector<int> all;
    for(int i = 0; i <= n + 1; i++) {
        all.push_back(pref[i]);
        all.push_back(pref[i] - s);
    }
    sort(all.begin(), all.end());
    map<int, int> idx;
    for(int i = 0; i < (int)all.size(); i++) {
        idx[all[i]] = i;
    }
    Segtree seggy;
    seggy.init((int)all.size());
    seggy.update(idx[-oo], n + 1);
    int ans = 0;
    for(int i = n; i > 0; i--) {
        int us = pref[i - 1] - s;
        int j = seggy.query(0, idx[us]);
        if (a[i - 1] + s >= 0) ans = max(ans, j - i);
        seggy.update(idx[pref[i]], i);
    }
    seggy.init((int)all.size());
    seggy.update(idx[-oo], n + 1);
    for(int i = n; i > 0; i--) {
        int us = pref[i - 1] - s;
        int j = seggy.query(0, idx[us]);
        if (a[i - 1] + s >= 0 && j - i == ans) {
            cout << i << " " << j - 1 << '\n';
            return;
        }
        seggy.update(idx[pref[i]], i);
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
