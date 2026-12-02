#include <algorithm>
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
    vector<array<int, 3>> e(m);
    for(int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        e[i] = {w, u - 1, v - 1};
    }
    sort(e.begin(), e.end());
    #define pii pair<int, int>
    vector<array<pii, 2>> dp(n + 1, {pii{0, 0}});
    auto update = [&] (int i, int nval, int nc) -> void {
        vector<pii> tmp = {dp[i][0], dp[i][1], {nval, nc}};
        sort(tmp.rbegin(), tmp.rend());
        dp[i][0] = tmp[0];
        if (tmp[1].second == tmp[0].second) dp[i][1] = tmp[2];
        else dp[i][1] = tmp[1];
    };
    for(int i = m - 1; i >= 0; i--) {
        auto [w, u, v] = e[i];
        int nxt = (dp[v][0].second == w ? dp[v][1].first : dp[v][0].first);
        update(u, w + nxt, w);
        nxt = (dp[u][0].second == w ? dp[u][1].first : dp[u][0].first);
        update(v, w + nxt, w);
    }
    int ans = 0;
    for(int i = 0; i < n; i++) ans = max(ans, dp[i][0].first);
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
