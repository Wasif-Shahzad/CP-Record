#include <bits/stdc++.h>
using namespace std;
#define int long long

bool isPrime(int x) {
    if (x < 2) return false;
    for(int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    if (n <= 3) {
        cout << -1 << '\n';
        return;
    }
    vector<int> ans(n + 1);
    int lc = 1, lp = 2, fc = 1, fp = 2;
    for(int i = 3; i <= n; i++) {
        if (isPrime(i)) ans[lp] = i, lp = i;
        else ans[lc] = i, lc = i;
    }
    ans[lc] = fc;
    ans[lp] = fp;
    for(int i = 1; i <= n; i++) {
        cout << ans[i] << ' ';
    }
    cout << '\n';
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
