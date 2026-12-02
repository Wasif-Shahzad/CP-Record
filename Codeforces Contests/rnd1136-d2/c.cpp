#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    sort(a.begin(), a.end());
    int ans = 0, rn = 0;
    for(int i = 0; i + 1 < n; i++) {
        if (a[i] <= x) {
            rn++;
            continue;
        }
        a[i] -= rn * x;
        if (a[i] <= x) {
            rn++;
            continue;
        }
        int ops = (a[i] + x - 1) / x;
        ans += ops - 1;
        rn += ops;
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
