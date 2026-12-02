#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, k;
    cin >> n >> k;
    if (k < n || k >= 2 * n) {
        cout << "No\n";
        return;
    }
    cout << "Yes\n";
    if (n == 1) {
        cout << "1 1\n";
        return;
    }
    if (k == n) {
        for(int i = 1; i <= n; i++) {
            cout << i << " " << i << " ";
        }
        cout << '\n';
        return;
    }
    if (k == n + 1) {
        cout << "1 2 1 2 ";
        for(int i = 3; i <= n; i++) {
            cout << i << " " << i << ' ';
        }
        cout << '\n';
        return;
    }
    if (k == n + 2) {
        cout << "1 2 1 3 2 3 ";
        for(int i = 4; i <= n; i++) {
            cout << i << " " << i << " ";
        }
        cout << '\n';
        return;
    }
    int m = n - (2 * n - 1 - k);
    cout << "1 2 1 3 2 ";
    for(int i = 4; i <= m; i++) {
        cout << i << " " << i - 1 << " ";
    }
    cout << m << " ";
    for(int i = m + 1; i <= n; i++) cout << i << " " << i << " ";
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
