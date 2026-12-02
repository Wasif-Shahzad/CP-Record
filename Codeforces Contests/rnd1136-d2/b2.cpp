#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    for(int i = 0; i < n; i++) {
        cout << "+--";
    }
    cout << endl;
    int k;
    cin >> k;
    cout << n + (k + 2) / 3 << endl;
}

signed main() {
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
