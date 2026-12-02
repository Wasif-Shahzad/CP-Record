#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int l, a, b;
    cin >> l >> a >> b;
    int cur = 0;
    vector<int> x(l + 1, 0), y(l + 1, 0);
    while (!x[cur]) {
        x[cur] = 1;
        cur = (cur + a) % l;
    }
    cur = 0;
    while (!y[cur]) {
        y[cur] = 1;
        cur = (cur + b) % l;
    }
    int ans = 0;
    for(int i = 0; i <= l; i++) {
        ans += (x[i] && y[i]);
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
