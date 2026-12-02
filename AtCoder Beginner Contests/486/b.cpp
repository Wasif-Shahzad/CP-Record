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
    vector<int> a(n);
    for(int &i: a) cin >> i;
    while (m--) {
        int x, y;
        cin >> x >> y;
        for(int i = 0; i < n; i++) {
            if (a[i] == x) {
                a[i] = y;
            }
        }
    }
    sort(a.begin(), a.end());
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << '\n';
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
