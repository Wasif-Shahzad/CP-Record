#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    int ans = 0;
    for(int i = 0; i < n; i++) {
        int sum = a[i];
        int j = i + 1;
        while (j < n && sum < m) {
            sum += a[j++];
        }
        if (j == n && sum < m) break;
        ans++;
        i = j - 1;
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
