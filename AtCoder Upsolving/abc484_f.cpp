#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
#define inf 1e7

struct Segtree{
    int n;
    vector<pii> tree;

    void init(int size) {
        n = 1;
        while (n < size) n *= 2;
        tree.assign(2 * n, pii{inf, -inf});
    }

    pii merge(pii a, pii b) {
        pii ans;
        ans.first = min(a.first, b.first);
        ans.second = max(a.second, b.second);
        return ans;
    }

    void build(vector<int>& a, int x, int l, int r) {
        if (r - l == 1) {
            if (l < (int)a.size()) {
                if (a[l] != -1) tree[x] = pii{a[l], a[l]};
            }
            return;
        }
        int m = (l + r) / 2;
        build(a, 2 * x, l, m);
        build(a, 2 * x + 1, m, r);
        tree[x] = merge(tree[2 * x], tree[2 * x + 1]);
    }

    void update(int i, int v, int x, int l, int r) {
        if (r - l == 1) {
            if (v != -1) tree[x] = pii{v, v};
            else tree[x] = pii{inf, -inf};
            return;
        }
        int m = (l + r) / 2;
        if (i < m) update(i, v, 2 * x, l, m);
        else update(i, v, 2 * x + 1, m, r);
        tree[x] = merge(tree[2 * x], tree[2 * x + 1]);
    }

    pii query(int x, int l, int r, int lx, int rx) {
        if (rx <= r && lx >= l) return tree[x];
        if (rx <= l || lx >= r) return pii{inf, -inf};
        int m = (lx + rx) / 2;
        pii left = query(2 * x, l, r, lx, m);
        pii right = query(2 * x + 1, l, r, m, rx);
        return merge(left, right);
    }

    void update(int i, int v) {
        update(i, v, 1, 0, n);
    }

    pii query(int l, int r) { return query(1, l, r, 0, n); }
    void build(vector<int>&a ) { build(a, 1, 0, n); }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    Segtree sexgy;
    sexgy.init(n);
    sexgy.build(a);
    while (q--) {
        int t, i, x;
        cin >> t >> i >> x;
        if (t == 1) {
            sexgy.update(i - 1, x);
        } else {
            int l = i - 1, r = x;
            pii here = sexgy.query(l, r);
            if (here == pii{inf, -inf} or here.first == here.second) cout << "Yes\n";
            else cout << "No\n";
        }
    }
}
