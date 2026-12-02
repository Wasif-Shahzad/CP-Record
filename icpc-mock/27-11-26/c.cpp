#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n, p, q;
    cin >> n >> p >> q;
    string s;
    cin >> s;
    for(int x = 0; x <= n / p; x++) {
        int y = (n - x * p) / q;
        if (x * p + y * q != n) continue;
        cout << x + y << '\n';
        for(int i = 0; i < x * p; i += p) {
            cout << s.substr(i, p) << '\n';
        }
        for(int i = x * p; i < n; i += q) {
            cout << s.substr(i, q) << '\n';
        }
        return;
    }
    cout << -1 << '\n';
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
