#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
#define pii pair<int, int>
typedef tree<pii, null_type, less<pii>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> pref(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        pref[i] = a[i];
        if (i) pref[i] += pref[i - 1];
    }
    int mx = *max_element(pref.begin(), pref.begin() + n - 1);
    if (*min_element(pref.begin(), pref.end()) < 0 || mx > pref[n - 1]) {
        cout << -1 << '\n';
        return;
    }
    int ans = 0;
    ordered_set oset;
    for(int i = 0; i + 1 < n; i++) {
        int le = oset.order_of_key({pref[i], n + 5});
        ans += oset.size() - le;
        oset.insert({pref[i], i});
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
