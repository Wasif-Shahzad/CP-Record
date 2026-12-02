#include <bits/stdc++.h>
using namespace std;
#define int long long

struct segtree {
    int n;
    vector<pair<int, int>> tree;
    void init(int sz) {
        n = 1;
        while (n < sz) n *= 2;
        tree.assign(2 * n, {0, 0});
    }

    void build(vector<int> &a, int x, int l, int r) {
        if (r - l == 1) {
            if (l < a.size()) {
                tree[x] = {a[l], l};
            }
            return;
        }
        int m = (l + r) / 2;
        build(a, 2 * x, l, m);
        build(a, 2 * x + 1, m, r);
        tree[x] = max(tree[2*x], tree[2*x+1]);
    }

    pair<int, int> query(int lx, int rx, int x, int l, int r) {
        if (lx >= l && rx <= r) return tree[x];
        if (rx <= l || lx >= r) return {0, 0};
        int m = (lx + rx) / 2;
        return max(query(lx, m, 2*x, l, r), query(m, rx, 2*x+1, l, r));
    }

    void build(vector<int> &a) { build(a, 1, 0, n); }
    pair<int, int> query(int l, int r) { return query(0, n, 1, l, r); }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> a(n), nxt(n, -1);
    for(int &i: a) cin >> i;
    segtree seggy;
    seggy.init(n);
    seggy.build(a);
    auto f = [&] (int l, int r, auto&& self) -> int {
        if (r <= l) return 0;
        auto [mx, j] = seggy.query(l, r);
        if (mx == m) {
            int lst = -1, ans = 0;
            for(int i = l; i < r; i++) {
                if (a[i] == m) lst = i - l + 1;
                if (lst != -1) ans += lst;
            }
            return ans;
        } else {
            return self(l, j, self) + self(j + 1, r, self);
        }
    };
    cout << f(0, n, f) << '\n';
}
