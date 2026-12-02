#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    int ans = 0, mx = 0;
    vector<int> pref(n, 0);
    pref[0] = a[0];
    for(int i = 1; i < n; i++) {
        if (i & 1) {
            ans = max(ans, a[i] + pref[i - 1] + mx);
            mx = max(mx, -pref[i - 1] + a[i]);
        } else {
            pref[i] = pref[i - 2] + a[i];
        }
    }
    ans = max(ans, (n & 1 ? pref[n - 1] : pref[n - 2] + a[n - 1]));
    if (n & 1) ans = max(ans, pref[n - 1] + mx);
    else ans = max(ans, pref[n - 2] + a[n - 1] + mx);
    mx = a[0];
    pref[1] = a[1];
    int ans2 = 0;
    for(int i = 2; i < n; i++) {
        if (i & 1) {
            pref[i] = pref[i - 2] + a[i];
        } else {
            ans2 = max(ans2, a[i] + pref[i - 1] + mx);
            mx = max(mx, -pref[i - 1] + a[i]);
        }
    }
    if (n & 1) ans2 = max(ans2, pref[n - 2] + a[n - 1] + mx);
    else ans2 = max(ans2, pref[n - 1] + mx);
    ans2 = max(ans2, (n & 1 ? pref[n - 2] + a[n - 1] + a[0] : pref[n - 1] + a[0]));
    cout << min(ans, ans2) << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
