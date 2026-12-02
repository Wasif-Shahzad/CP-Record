#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int c = 0;
    for(int i = 0; i < n; i++) {
        if (s[i] == '1') c++;
        if (c < (i + 1)) cout << "NO\n";
        else {
            if (i == n - 1) cout << "YES\n";
            else cout << "IDK\n";
        }
    }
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
