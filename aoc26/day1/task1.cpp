#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    map<int, int> f;
    int n;
    while (cin >> n) {
        f[n]++;
    }
    vector<pair<int, int>> st;
    for(auto [v, c]: f) st.push_back({c, v});
    sort(st.begin(), st.end());
    for(auto [v, c]: st) {
        // cout << v << " " << c << '\n';
    }
    int ans = 1;
    for(int i = 0; i < 3; i++) ans *= st[i].second;
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("in.txt", "r", stdin);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}
