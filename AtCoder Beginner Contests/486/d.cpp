#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n;
    cin >> n;
    vector<int> l(n), p(n);
    for(int i = 0; i < n; i++) {
        cin >> l[i] >> p[i];
    }
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
    auto f = [&] (int i, int lvl, auto&& self) -> int {
        if (i == n) return 1e18;
        if (dp[i][lvl] != -1) return dp[i][lvl];
        if (l[i] > lvl) return self(i + 1, lvl, self);
        if (i == n - 1) {
            return p[i];
        }
        int fight = p[i] + self(i + 1, lvl + 1, self);
        int notfight = self(i + 1, lvl, self);
        return dp[i][lvl] = min(fight, notfight);
    };
    int ans = f(0, 1, f);
    if (ans >= (int)1e18) cout << -1 << '\n';
    else cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}
