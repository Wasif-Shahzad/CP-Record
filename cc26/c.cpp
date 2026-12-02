#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    int h = 1;
    for(int i = 1; i <= n; i++) {
        if (i& 1) h *= 2;
        else h++;
    }
    cout << h << '\n';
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
