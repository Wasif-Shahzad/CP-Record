#include <bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 1e9+7;

int power(int a, int b) {
    int ans = 1;
    while (b > 0) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b /= 2;
    }
    return ans;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    sort(a.rbegin(), a.rend());
    if (n > 1 && a[0] == a[1]) {
        cout << 1 << '\n';
        return;
    }
    int ans = a[0];
    for(int i = 1; i < n; i++) {
        if (i + 1 < n && a[i] == a[i + 1]) break;
        int prev = power(a[i] - 1, i);
        int here = (prev * (a[i] - 1)) % mod;
        ans = (ans + here) % mod;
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
