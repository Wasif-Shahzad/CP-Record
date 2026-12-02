#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n, k, p;
    cin >> n >> k >> p;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    sort(a.begin(), a.end());
    vector<int> suff(n + 1, 0);
    for(int i = n - 1; i >= 0; i--) suff[i] = suff[i + 1] + a[i];
    int ans = 0;
    for(int j = 0; j <= n / k; j++) {
        int here = p * j, i = j * k;
        here += suff[i];
        ans = max(ans, here);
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
