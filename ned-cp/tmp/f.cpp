#include <bits/stdc++.h>
using namespace std;
// #define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i: a) cin >> i;
    for(int &i: b) cin >> i;
    vector<long long> dp(1 << n, 0), ndp(1 << n, 0);
    dp[(1 << n) - 1] = 1ll;
    for(int i = n - 1; i >= 0; i--) {
        ndp.assign(1 << n, 0ll);
        for(int mask = 0; mask < (1 << n); mask++) {
            for(int j = 0; j < n; j++) {
                if (b[j] < a[i]) continue;
                if ((1 << j) & mask) continue;
                ndp[mask] += dp[mask | (1 << j)];
            }
        }
        swap(dp, ndp);
    }
    cout << dp[0] << '\n';
}
