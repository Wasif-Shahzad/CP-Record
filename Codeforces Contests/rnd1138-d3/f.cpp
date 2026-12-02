#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> g(n);
    for(int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        u--, v--;
        g[u].push_back({v, c});
        g[v].push_back({u, c});
    }
    int ans = 0, flag = 0;
    vector<array<int, 3>> vis(n, {0});
    vector<int> ovis(n, 0);
    vector<int> cur;
    auto go = [&] (int v, auto&& self) -> void {
        ovis[v] = 1;
        cur.push_back(v);
        for(auto [c, ch]: g[v]) {
            if (ovis[c]) continue;
            self(c, self);
        }
    };
    auto dfs = [&] (int v, int cr, auto&& self) -> void {
        vis[v][cr] = 1;
        // cout << v << " " << cr << '\n';
        for(auto [c, ch]: g[v]) {
            if (ch == cr) continue;
            if (vis[c][ch] == 1) {
                flag = 1;
            } else if (vis[c][ch] == 0) {
                self(c, ch, self);
            }
        }
        vis[v][cr] = 2;
    };
    for(int i = 0; i < n; i++) {
        if (!ovis[i]) {
            cur = {};
            go(i, go);
            flag = 0;
            for(int v: cur) {
                if (!vis[v][0]) dfs(v, 0, dfs);
            }
            // cout << '\n';
            ans += flag;
        }
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}
