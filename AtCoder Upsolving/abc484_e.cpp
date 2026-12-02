#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> // Common file
#include <ext/pb_ds/tree_policy.hpp> // Including tree_order_statistics_node_update
using namespace std;
using namespace __gnu_pbds;
#define int long long
#define pii pair<int, int>
typedef tree<pii, null_type, less<pii>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

// 0 3 2 -2 -3 2
// l <= pref[r] - pref[l] <= r
// l - pref[r] <= - pref[l]
// pref[r] - l >= pref[l]
// pref[r] - r <= pref[l]

void solve() {
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    ordered_set oset;
    oset.insert({0, 0});
    int pref = 0, ans = 0, k = 1;
    for(int i: a) {
        pref += i;
        int cl = pref - l, cr = pref - r;
        // for(auto [v, c]: oset) {
        //     cout << v << " " << c << '\n';
        // }
        int j = oset.order_of_key({cr, 0}), ii = oset.order_of_key({cl + 1, 0});
        ans += ii - j;
        oset.insert({pref, k++});
    }
    cout << ans << '\n';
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
