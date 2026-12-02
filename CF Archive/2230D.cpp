#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n), la(n + 2, n), lb(n + 2, n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for(int i = 0; i < n; i++) {
        cin >> b[i];
    }
    int ans = 0;
    la[n] = lb[n] = n;
    vector<int> dp(n + 1, 0);
    for(int i = n - 1; i >= 0; i--) {
        la[a[i]] = lb[b[i]] = i;
        if (a[i] == b[i]) {
            int j = la[a[i] + 1], k = lb[b[i] + 1];
            if (j != k) dp[i] = min(j, k) - i;
            else dp[i] = j - i + dp[j];
        }
        if (a[i] == b[i] && a[i] == 1) {
            ans += dp[i];
        } else {
            if (la[1] == lb[1]) {
                ans += la[1] - i + dp[la[1]];
            } else {
                ans += min(la[1], lb[1]) - i;
            }
        }
    }
    cout << ans << '\n';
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
