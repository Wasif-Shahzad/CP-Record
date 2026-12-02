#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for(auto &i: a) cin >> i;
    string tar(m, 'x');
    for(int i = 0; i < n; i++) {
        if (a[i] == tar) {
            cout << "Faucet " << i + 1 << '\n';
            return 0;
        }
    }
    for(int j = 0; j < m; j++) {
        if (a[0][j] == 'x') {
            cout << "Drain " << j + 1 << '\n';
            return 0;
        }
    }
}
